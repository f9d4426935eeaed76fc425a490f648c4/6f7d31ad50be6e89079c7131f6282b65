import unreal
import usd_unreal.utils
import usd_unreal.attributes
import os
import math
from pxr import Usd, UsdGeom, UsdLux, Sdf

values_are_close = {}

def floats_equal(a, b, tolerance=0.0001):
	return math.fabs(a - b) < tolerance
values_are_close[float] = floats_equal

def tuples_equal(a, b):
	len_a = len(a)
	if len_a != len(b):
		return False
	if len_a == 0:
		return True
	i = 0
	while i < len_a:
		i += 1
		if compare_usd_vs_unreal(a[i], b[i]) == False:
			return False
	return True
values_are_close[tuple] = tuples_equal

def compare_usd_vs_unreal(a, b):
	func = values_are_close.get(type(a), None)
	if func != None:
		return func(a, b)
	return a == b

def get_unreal_actor_local_transform(actor):
	world_transform = actor.get_actor_transform()
	parent_actor = actor.get_attach_parent_actor()
	if parent_actor == None:
		return world_transform
	return unreal.MathLibrary.compose_transforms(world_transform, unreal.MathLibrary.invert_transform(parent_actor.get_actor_transform()))

class USDExportLevel:
	def __init__(self):
		self.unit_scale = 1.0
		self.actor_export_handlers = [self.export_camera, self.export_light, self.export_generic_actor]
		self.custom_attribute_prefix = usd_unreal.utils.get_app_custom_attribute_prefix()
		self.stage = None
		self.export_selected = False

	def should_export_actor(self, actor):
		if isinstance(actor, unreal.USDLevelInfo):
			return False
		return True

	def export_transform_attribute(self, actor, usd_node, attribute):
		value = attribute.convert_unreal_to_usd(attribute.call_get_from_actor(actor), self.unit_scale)
		attribute.construct_usd_attribute(usd_node).Set(value=value)

	def export_transform_attributes(self, actor, usd_node):
		self.export_transform_attribute(actor, usd_node, usd_unreal.attributes.transform.location)
		self.export_transform_attribute(actor, usd_node, usd_unreal.attributes.transform.rotation)
		self.export_transform_attribute(actor, usd_node, usd_unreal.attributes.transform.scale)

	def export_visibility(self, actor, usd_node):
		attribute = usd_unreal.attributes.node.visibility
		value = attribute.call_get_from_actor(actor)
		if value == False:
			attribute.construct_usd_attribute(usd_node).Set(value=attribute.convert_unreal_to_usd(value))

	def export_camera(self, actor, dest_actor_name):
		if not usd_unreal.attributes.camera.is_unreal_camera_actor(actor):
			return None

		usd_node = UsdGeom.Camera.Define(self.stage, '/' + dest_actor_name)
		usd_camera_prim = usd_node.GetPrim()
		usd_camera_prim.SetMetadata('kind', 'assembly')
		for attribute in usd_unreal.attributes.camera.attributes:
			value = usd_unreal.attributes.camera.get_from_unreal_actor(attribute, actor)
			if value != None:
				attribute.construct_usd_attribute(usd_node).Set(value=value)

		# rotation correction
		rotate_y_op = usd_node.AddRotateYOp(opSuffix='rotateAxis')
		rotate_y_op.Set(-90)

		return usd_node

	def export_light(self, actor, dest_actor_name):
		if not usd_unreal.attributes.LightAttributes.is_light_actor(actor):
			return None

		usd_node = usd_unreal.attributes.LightAttributes.construct_usd_light(self.stage, actor, '/' + dest_actor_name)
		for attribute in usd_unreal.attributes.light.attributes:
			value = usd_unreal.attributes.light.get_from_unreal_actor(attribute, actor)
			if value != None:
				attribute.construct_usd_attribute(usd_node).Set(value=value)

		return usd_node

	def export_generic_actor(self, actor, dest_actor_name):
		usd_node = UsdGeom.Xform.Define(self.stage, '/' + dest_actor_name)
		xform_prim = usd_node.GetPrim()

		#components = actor.get_components_by_class(unreal.ActorComponent.static_class())
		#if isinstance(c, unreal.StaticMeshComponent):

		static_mesh_components = actor.get_components_by_class(unreal.StaticMeshComponent.static_class())
		if len(static_mesh_components) > 0:
			component = static_mesh_components[0]
			if component.static_mesh != None:
				static_mesh_path = component.static_mesh.get_path_name()
				xform_prim.CreateAttribute(usd_unreal.attributes.asset_path_variable_name, Sdf.ValueTypeNames.String).Set(static_mesh_path)

			#if component.cast_shadow == False:

		#skinned_mesh_component = actor.get_components_by_class(unreal.SkinnedMeshComponent.static_class())

		return usd_node

	def export_level(self, filename, world):
		with usd_unreal.utils.USDStageWrapper(self, Usd.Stage.CreateNew(filename)) as stage_wrapper:
			UsdGeom.SetStageUpAxis(self.stage, UsdGeom.Tokens.y)

			if self.export_selected == True:
				actors = unreal.EditorLevelLibrary.get_selected_level_actors()
			else:
				actors = unreal.EditorLevelLibrary.get_all_level_actors()

			unique_names = {}
			for actor in actors:
				if self.should_export_actor(actor) != True:
					continue

				dest_actor_name = usd_unreal.utils.clean_node_name(actor.get_actor_label())
				dest_actor_name = usd_unreal.utils.generate_unique_name(unique_names, dest_actor_name)

				usd_node = None
				for handler in self.actor_export_handlers:
					usd_node = handler(actor, dest_actor_name)
					if usd_node != None:
						break
				if usd_node == None:
					continue

				unique_names[dest_actor_name] = True

				xform_prim = usd_node.GetPrim()
				xform_prim.CreateAttribute("unrealActorClass", Sdf.ValueTypeNames.String).Set(actor.get_class().get_path_name())
				#xform_prim.CreateAttribute("unrealActorPath", Sdf.ValueTypeNames.String).Set(actor.get_path_name())

				self.export_visibility(actor, usd_node)
				self.export_transform_attributes(actor, usd_node)

			self.stage.Save()

class ApplyUnrealAttributesToUsdPrim:
	def __init__(self):
		self.original_prim = None
		self.stage = None
		self.prim_path = None
		self.actor = None
		self.unit_scale = None
		self.stage_up_axis = None

		self.override_prim = None

	@staticmethod
	def construct_usd_prim(stage, prim_path, actor):
		if usd_unreal.attributes.LightAttributes.is_light_actor(actor):
			return usd_unreal.attributes.LightAttributes.construct_usd_light(stage, actor, prim_path)
		elif isinstance(actor, unreal.CameraActor):
			return UsdGeom.Camera.Define(stage, prim_path)
		return UsdGeom.Xform.Define(stage, prim_path)

	def run(self):
		self.handle_transform()
		self.handle_visibility()

		if usd_unreal.attributes.LightAttributes.is_light_actor(self.actor):
			self.handle_attributes(usd_unreal.attributes.light.attributes)
		elif isinstance(self.actor, unreal.CameraActor):
			self.handle_attributes(usd_unreal.attributes.camera.attributes)

	def handle_visibility(self):
		actor_is_visible = usd_unreal.attributes.node.visibility.call_get_from_actor(self.actor)
		if self.original_prim and actor_is_visible == usd_unreal.attributes.node.visibility.get_from_usd(self.original_prim):
			return
		if actor_is_visible:
			UsdGeom.Imageable(self.get_override_prim()).MakeVisible()
		else:
			UsdGeom.Imageable(self.get_override_prim()).MakeInvisible()

	def handle_transform(self):
		if self.actor.root_component == None:
			return
		unreal_transform = self.actor.root_component.get_relative_transform()
		usd_transform = usd_unreal.attributes.transform.usd_transform_from_unreal_transform(unreal_transform, self.unit_scale, self.stage_up_axis)
		if self.original_prim:
			if not self.original_prim.IsA(UsdGeom.Xformable):
				return
			if self.local_transforms_nearly_equal(self.original_prim, self.actor):
				return

		xform_api = UsdGeom.XformCommonAPI(self.get_override_prim())

		if self.original_prim != None:
			xform_api.SetResetXformStack(True)

		xform_api.SetTranslate(usd_transform[0])
		xform_api.SetRotate(usd_transform[1], UsdGeom.XformCommonAPI.RotationOrderXZY)
		xform_api.SetScale(usd_transform[2])

		#if isinstance(self.actor, unreal.CameraActor):
		#	if self.original_prim != None:
		#		print("TODO: Export camera to USD needs xformOp:rotateXZY to include -90 degree yaw pre-rotation to avoid problems with overrides")
		#		pass
		#	else:
		#		#xformable = UsdGeom.Xformable(self.get_override_prim())
		#		#xformable.AddRotateYOp(opSuffix='rotateAxis').Set(-90)
		#		pass

	def local_transforms_nearly_equal(self, prim, actor):
		if actor.root_component == None:
			return True

		extra_rotate = None
		if isinstance(actor, unreal.CameraActor):
			extra_rotate = usd_unreal.attributes.transform.usd_camera_import_rotation

		usd_transform = usd_unreal.attributes.transform.local_transform_from_usd_node(prim, self.unit_scale, self.stage_up_axis, extra_rotate)
		unreal_transform = actor.root_component.get_relative_transform()

		is_nearly_equal = unreal.MathLibrary.nearly_equal_transform_transform(usd_transform, unreal_transform)

		return is_nearly_equal

	# Find existing prim or add new prim to USD stage
	def get_override_prim(self):
		if self.override_prim:
			return self.override_prim
		if self.original_prim != None:
			return self.stage.OverridePrim(self.prim_path)
		self.override_prim = ApplyUnrealAttributesToUsdPrim.construct_usd_prim(self.stage, self.prim_path, self.actor)
		return self.override_prim

	def handle_attribute(self, attribute):
		from_unreal = attribute.call_get_from_actor(self.actor)
		if from_unreal == None:
			return
		if self.original_prim != None:
			if compare_usd_vs_unreal(from_unreal, attribute.get_from_usd(self.original_prim)) == True:
				return
		usd_attribute = attribute.construct_usd_attribute(self.get_override_prim())
		usd_attribute.Set(value=from_unreal)

	def handle_attributes(self, attributes):
		for attribute in attributes:
			self.handle_attribute(attribute)

class USDCreateFile:
	def __init__(self):

		#self.sub_layer_paths = ['d:/test/usd/level_base.usda']
		#self.filename = 'd:/test/usd/level.usda'

		self.unit_scale = 1.0
		self.stage_up_axis = 'y'

		self.actor_classes_to_ignore = [
			unreal.AbstractNavData,
			unreal.AtmosphericFog,
			unreal.Brush,
			unreal.DefaultPhysicsVolume,
			unreal.GameModeBase,
			unreal.GameNetworkManager,
			unreal.GameplayDebuggerCategoryReplicator,
			unreal.GameplayDebuggerPlayerManager,
			unreal.GameSession,
			unreal.GameStateBase,
			unreal.HUD,
			unreal.InstancedFoliageActor,
			unreal.LevelSequenceActor,
			unreal.ParticleEventManager,
			unreal.PlayerCameraManager,
			unreal.PlayerController,
			unreal.PlayerStart,
			unreal.PlayerState,
			unreal.SphereReflectionCapture,
			unreal.SkyLight,
			unreal.USDLevelInfo,
			unreal.WorldSettings
			]

		self.actor_class_names_to_ignore = {}
		self.actor_class_names_to_ignore['BP_Sky_Sphere_C'] = True

	def run(self):

		# Convert sub layer paths to relative
		has_sub_layer_paths = False
		if getattr(self, 'sub_layer_paths', None) != None:
			for i in xrange(len(self.sub_layer_paths)):
				self.sub_layer_paths[i] = self.to_relative_path(self.sub_layer_paths[i])
				has_sub_layer_paths = True

		# List actors in Unreal
		self.unreal_prims = {}
		actors = unreal.EditorLevelLibrary.get_all_level_actors()
		for actor in actors:
			print("actor: " + str(actor))
			prim_path = self.get_usd_path_from_actor_labels(actor)
			self.unreal_prims[prim_path] = actor

		# Write USD file
		with usd_unreal.utils.USDStageWrapper(self, Usd.Stage.CreateNew(self.filename)) as stage_wrapper:
			stage = self.stage

			if has_sub_layer_paths:
				for path in self.sub_layer_paths:
					stage.GetRootLayer().subLayerPaths.append(path)

			if self.stage_up_axis == 'y':
				UsdGeom.SetStageUpAxis(stage, UsdGeom.Tokens.y)
			elif self.stage_up_axis == 'z':
				UsdGeom.SetStageUpAxis(stage, UsdGeom.Tokens.z)

			self.current_frame = Usd.TimeCode.Default()
			self.xform_cache = UsdGeom.XformCache(self.current_frame)

			# Modify and add new objects
			for prim_path, actor in self.unreal_prims.iteritems():

				# Detect changes vs parent scenes
				usd_node = None
				original_prim = None
				if has_sub_layer_paths:
					original_prim = stage.GetPrimAtPath(prim_path)
					if not original_prim.IsValid():
						original_prim = None

				usd_node = self.handle_object(original_prim, prim_path, actor)

			# Delete level objects that do not exist in Unreal
			self.detect_deleted(stage.GetPseudoRoot())

			# Commit to disk
			stage.Save()

	def to_relative_path(self, absolute_path):
		dirname = os.path.dirname(self.filename)
		parent_dirname = os.path.dirname(absolute_path)
		relative_path = os.path.relpath(parent_dirname, dirname)
		relative_path = relative_path.replace('\\', '/')
		return relative_path + '/' + os.path.basename(absolute_path)

	def get_usd_path_from_actor_labels(self, actor):
		return usd_unreal.utils.get_usd_path_from_actor_labels(actor)

	def should_export_actor(self, actor):
		for unreal_class in self.actor_classes_to_ignore:
			if isinstance(actor, unreal_class):
				return False

		unreal_class_name = actor.get_class().get_name()
		if unreal_class_name in self.actor_class_names_to_ignore:
			return False

		return True

	def handle_object(self, original_prim, prim_path, actor):
		#print("handle_object() " + str(prim_path) + ", override: " + str(original_prim))

		if not self.should_export_actor(actor):
			return

		task = ApplyUnrealAttributesToUsdPrim()
		task.original_prim = original_prim
		task.stage = self.stage
		task.prim_path = prim_path
		task.actor = actor
		task.unit_scale = self.unit_scale
		task.stage_up_axis = self.stage_up_axis
		task.run()

	def detect_deleted(self, prim):
		if prim.IsA(UsdGeom.Xformable):
			prim_path = str(prim.GetPath())
			if not prim_path in self.unreal_prims:
				prim.SetActive(False)

		for child in prim.GetChildren():
			self.detect_deleted(child)

def export_current_level(filename):
	actor_info = usd_unreal.utils.get_usd_level_info()

	task = USDCreateFile()
	task.unit_scale = actor_info.file_scale
	task.sub_layer_paths = actor_info.sub_layer_paths

	if filename != None:
		task.filename = filename
	else:
		task.filename = actor_info.file_path

	if len(task.filename) > 0:
		print("Export current level")
		task.run()
	else:
		print("error: No filename was provided to save USD file")

def run_asset_export_task(task):
	usd_export_task = usd_unreal.export_level.USDExportLevel()
	usd_export_task.export_selected = task.selected
	usd_export_task.export_level(task.filename, unreal.EditorLevelLibrary.get_editor_world())
