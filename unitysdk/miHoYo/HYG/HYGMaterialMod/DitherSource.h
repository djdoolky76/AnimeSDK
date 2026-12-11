#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::HYGMaterialMod
{
	inline static constexpr unsigned int DitherSource_TypeDefinitionIndex = 12134;

	enum class DitherSource : ::System::Int32
	{
		Default = 1,
		CameraCollider = 2,
		CameraRay = 4,
		BuddyEvent = 8,
		UI = 16,
		Room = 32,
		Home = 64,
		Creature = 128,
		Command = 256,
		StateScript = 512,
		CameraState = 1024,
		HomeCurtain = 2048,
		OtherRoom = 4096,
		FurnitureEdit = 8192,
		BoxMarker = 16384,
		AbilityTask = 32768,
		Performance = 65536,
		NotReady = 131072,
		Crowd = 262144,
		DitherArea = 524288,
		RegionStreaming = 1048576,
		RegionFadeV2 = 2097152,
		NpcDisappear = 4194304,
		Cutscene = 8388608,
		GalleryCreatureSpawn = 16777216,
		GalleryFishSpawn = 33554432,
		FirstPersonPhotography = 67108864,
	};
}
