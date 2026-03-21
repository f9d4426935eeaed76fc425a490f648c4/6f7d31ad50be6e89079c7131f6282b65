import unreal
import usd_unreal
import usd_unreal.utils
import usd_unreal.attributes
import usd_unreal.export_level
import usd_unreal.import_level
import usd_unreal.export_sequence
import usd_unreal.capture_sequence
import usd_unreal.diff_usd_files
import usd_unreal.automated_tests

import usd_unreal.capture_sequence_class
import usd_unreal.export_sequence_class
import usd_unreal.import_level_class
import usd_unreal.export_level_class

import os
import math
from pxr import Usd, UsdGeom, UsdLux, Sdf, UsdUtils

test_directory_expected = "d:/test/usd/expected"
test_directory_generated = "d:/test/usd/generated"

if usd_unreal.developer_mode == True:
	reload(usd_unreal)
	reload(usd_unreal.utils)
	reload(usd_unreal.attributes)
	reload(usd_unreal.export_level)
	reload(usd_unreal.import_level)
	reload(usd_unreal.export_sequence)
	reload(usd_unreal.diff_usd_files)
	reload(usd_unreal.automated_tests)
	reload(usd_unreal.capture_sequence)

	#reload(usd_unreal.capture_sequence_class)
	#reload(usd_unreal.export_sequence_class)
	#reload(usd_unreal.import_level_class)
	#reload(usd_unreal.export_level_class)

def find_actor_by_label(actor_label):
	results = unreal.EditorFilterLibrary.by_actor_label(unreal.EditorLevelLibrary.get_all_level_actors(), actor_label, unreal.EditorScriptingStringMatchType.EXACT_MATCH)
	return results[0] if len(results) > 0 else None

def test_spawn_actor(unreal_object, scale = None):
	location = unreal.Vector(10, 20, 30)
	rotation = unreal.Rotator(44, 55, 66)
	actor = unreal.EditorLevelLibrary.spawn_actor_from_object(unreal_object, location, rotation)
	if scale != None:
		actor.set_actor_scale3d(scale)
	return actor

def test_populate_world():
	actors = []

	def spawn_actor(unreal_object, scale = None):
		a = test_spawn_actor(unreal_object)
		actors.append(a)
		return a

	# empty actor
	actor = spawn_actor(unreal.Actor.static_class())

	# lights
	actor = spawn_actor(unreal.RectLight.static_class())
	actor = spawn_actor(unreal.PointLight.static_class())
	actor = spawn_actor(unreal.DirectionalLight.static_class())
	actor = spawn_actor(unreal.SpotLight.static_class())

	# sky light
	actor = unreal.EditorLevelLibrary.spawn_actor_from_object(unreal.SkyLight.static_class(), unreal.Vector(0, 0, 0), unreal.Rotator(0, 0, 0))

	actor = spawn_actor(unreal.CineCameraActor.static_class())
	actor.set_actor_label("CineCameraPlaced")

	actor = unreal.EditorLevelLibrary.spawn_actor_from_object(unreal.load_asset("/Engine/BasicShapes/Cube.Cube"), unreal.Vector(0, 0, -200), unreal.Rotator(0, 0, 0))
	actor.set_actor_scale3d(unreal.Vector(7, 5, 1))
	actor.set_actor_label("CubePlaced")

	actor = unreal.EditorLevelLibrary.spawn_actor_from_object(unreal.load_asset("/Engine/BasicShapes/Cube.Cube"), unreal.Vector(0, 100, -100), unreal.Rotator(0, 0, 0))
	actor.set_actor_scale3d(unreal.Vector(1, 1, 0.5))
	actor.set_actor_label("CubeToDelete")

	return actors

def compare_usd_files(a, b):
	diff_result = usd_unreal.diff_usd_files.diff_usd_files(a, b)
	if diff_result == "EQUAL":
		return True
	print("error: Differences found for usd file: " + a + "\n" + diff_result)
	return False

def import_exported_level(export_level_path):
	world = unreal.EditorLoadingAndSavingUtils.new_blank_map(False)
	import_task = usd_unreal.import_level.USDImportLevel()
	import_task.import_level(os.path.join(test_directory_generated, export_level_path), world)


# Self-contained level
def test_level_export_import_main():
	unreal.EditorLoadingAndSavingUtils.new_blank_map(False)
	test_populate_world()

	#print("  call export_level")
	export_level_path = 'level_export/export_level.usda'
	export_task = usd_unreal.export_level.USDExportLevel()
	export_task.export_level(os.path.join(test_directory_generated, export_level_path), unreal.EditorLevelLibrary.get_editor_world())
	#if not compare_usd_files(os.path.join(test_directory_generated, export_level_path), os.path.join(test_directory_expected, export_level_path)):
	#	return False

	unreal.EditorLoadingAndSavingUtils.new_blank_map(False)

	# import the exported level
	import_exported_level(export_level_path)


	# export 'deltas' version of level before making changes
	export_level_unchanged_path = 'level_export/export_level_unchanged.usda'
	usd_unreal.export_level.export_current_level(os.path.join(test_directory_generated, export_level_unchanged_path))
	#if not compare_usd_files(os.path.join(test_directory_generated, export_level_unchanged_path), os.path.join(test_directory_expected, export_level_unchanged_path)):
	#	return False

	# change level then export 'deltas' version after making changes
	actor = unreal.EditorLevelLibrary.spawn_actor_from_object(unreal.load_asset("/Engine/BasicShapes/Cube.Cube"), unreal.Vector(0, 0, -100), unreal.Rotator(0, 0, 0))
	actor.set_actor_label("CubeAdded")

	actor = find_actor_by_label("CubePlaced")
	actor.set_actor_location(unreal.Vector(100, 60, -250), False, True)

	actor = find_actor_by_label("CubeToDelete")
	unreal.EditorLevelLibrary.destroy_actor(actor)

	export_level_changed_path = 'level_export/export_level_changed.usda'
	usd_unreal.export_level.export_current_level(os.path.join(test_directory_generated, export_level_changed_path))
	#if not compare_usd_files(os.path.join(test_directory_generated, export_level_changed_path), os.path.join(test_directory_expected, export_level_changed_path)):
	#	return False

	return True

def test_export_sequence_main():
	sequence_asset_name = "TestSequenceExport"
	sequence_package_path = "/Game/"
	length_seconds = 1.0

	def populate_track(sequence, track, num_sections = 1, section_length_seconds = 1):
		for i in xrange(num_sections):
			section_range = sequence.make_range_seconds(i * section_length_seconds, section_length_seconds)
			track.add_section().set_range(section_range)

	unreal.EditorLoadingAndSavingUtils.new_blank_map(False)
	sequence = unreal.AssetToolsHelpers.get_asset_tools().create_asset(sequence_asset_name, sequence_package_path, unreal.LevelSequence, unreal.LevelSequenceFactoryNew())

	actors = test_populate_world()
	for actor in actors:
		binding = sequence.add_possessable(actor)
		track = binding.add_track(unreal.MovieScene3DTransformTrack)
		track.add_section().set_range(sequence.make_range_seconds(0, length_seconds))
	actors = None

	# Create cube with one track
	actor = unreal.EditorLevelLibrary.spawn_actor_from_object(unreal.load_asset("/Engine/BasicShapes/Cube.Cube"), unreal.Vector(0, 0, -200), unreal.Rotator(0, 0, 0))
	actor.set_actor_label('CubeOneTrack')
	binding = sequence.add_possessable(actor)
	track = binding.add_track(unreal.MovieScene3DTransformTrack)
	track.add_section().set_range(sequence.make_range_seconds(0, length_seconds))

	# Create cube with no tracks to test fetching reading attributes from level
	actor = unreal.EditorLevelLibrary.spawn_actor_from_object(unreal.load_asset("/Engine/BasicShapes/Cube.Cube"), unreal.Vector(0, 0, -200), unreal.Rotator(0, 0, 0))
	actor.set_actor_label('CubeNoTracks')
	binding = sequence.add_possessable(actor)

	# Create a spawnable from a static mesh
	spawnable_floor_binding = sequence.add_spawnable_from_instance(unreal.load_asset("/Engine/BasicShapes/Plane.Plane"))
	transform_track = spawnable_floor_binding.add_track(unreal.MovieScene3DTransformTrack)
	populate_track(sequence, transform_track, 5)

	# Create a spawnable from an actor class
	spawnable_camera_binding = sequence.add_spawnable_from_class(unreal.CineCameraActor)
	# add an infinite transform track
	spawnable_camera_binding.add_track(unreal.MovieScene3DTransformTrack).add_section().set_range(unreal.SequencerScriptingRange())

	task = usd_unreal.export_sequence.UsdSequenceExporterTask()
	task.sequencer_context = unreal.EditorLevelLibrary.get_editor_world()
	task.export_sequence(sequence, os.path.join(test_directory_generated, 'TestExportSequence.usda'))

def test_export_level():
	export_task = usd_unreal.export_level.USDExportLevel()
	export_task.export_selected = False
	export_task.export_level(os.path.join(test_directory_generated, 'TestExportLevel.usda'), unreal.EditorLevelLibrary.get_editor_world())

def test_export_level_selected():
	export_task = usd_unreal.export_level.USDExportLevel()
	export_task.export_selected = True
	export_task.export_level(os.path.join(test_directory_generated, 'TestExportLevelSelected.usda'), unreal.EditorLevelLibrary.get_editor_world())

def test_import_level():
	import_task = usd_unreal.import_level.USDImportLevel()
	import_task.allow_asset_import = True
	#import_task.import_level(os.path.join(test_directory_generated, 'all-polygon-shapes.usda'), unreal.EditorLevelLibrary.get_editor_world())
	import_task.import_level(os.path.join(test_directory_generated, 'attributes.usda'))

def test_export_sequence():
	task = usd_unreal.export_sequence.UsdSequenceExporterTask()
	actor_info = usd_unreal.utils.get_usd_level_info()
	if actor_info != None:
		task.unit_scale = actor_info.file_scale
		#task.parent_usd_file = actor_info.base_file_path
		task.parent_usd_file = actor_info.file_path

	sequencer_asset = unreal.load_asset("LevelSequence'/Game/Cinematics/Sequences/RecordedSequence/SpawnedActor.SpawnedActor'")
	task.filename = os.path.join(test_directory_generated, 'TestExportSequence.usda')

	task.sequencer_context = usd_unreal.export_sequence.get_level_editor_sequencer_context()
	task.export_sequence(sequencer_asset, task.filename)

def test_import_sequence():
	pass

def run_all_tests():
	print("Run all USD tests")
	test_level_export_import_main()
	test_export_sequence_main()

#usd_unreal.capture_sequence.export_sequence("LevelSequence'/Game/SequenceExport01_Seq.SequenceExport01_Seq'", os.path.join(test_directory_generated, 'TestExportSequence.usda'))

#test_export_sequence()
#test_export_level()
#test_import_level()

#usd_unreal.export_level.export_current_level(None)
#usd_unreal.export_level.export_current_level(os.path.join(test_directory_generated, 'attributesUnreal.usda'))

#run_all_tests()

#test_level_export_import_main()

#unreal.EditorLevelUtils.add_levels_to_world(unreal.EditorLevelLibrary.get_editor_world(), ["/Game/sublev/subMap01"], unreal.LevelStreamingKismet)