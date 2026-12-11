#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int DisableModule_TypeDefinitionIndex = 17788;

	enum class DisableModule : ::System::Int32
	{
		EntityTick = 0,
		PlayerTick = 1,
		NpcTick = 2,
		FishTick = 3,
		SeaLifeTick = 4,
		InsectTick = 5,
		Player = 6,
		NPC = 7,
		HouseVisible = 8,
		TreeVisible = 9,
		Plant = 10,
		LowPlantVisible = 11,
		CropVisible = 12,
		InsectVisible = 13,
		FishVisible = 14,
		SeaLifeVisible = 15,
		MainCampVisible = 16,
		AllEntityVisible = 17,
		Terrain = 18,
		TerrainObject = 19,
		TerrainObject_Cliff = 20,
		TerrainObject_Water = 21,
		TerrainObject_Grass = 22,
		TerrainObject_GPUGrass = 23,
		SceneMesh = 24,
		Ocean = 25,
		Sky = 26,
		Cloud = 27,
		Particle = 28,
		NPCAISystem = 29,
		AnimationSystem = 30,
		Audio = 31,
		UI = 32,
		AudioSync = 33,
		AudioAmbience = 34,
		AudioSyncJob_GameTimeSync = 35,
		AudioSyncJob_ObjectSpatialSync = 36,
		AudioSyncJob_AmbienceSync = 37,
		AudioSyncJob_TypeTileSync = 38,
		AudioSyncJob_TerrainMapSync = 39,
		AudioSyncJob_WeatherSystem = 40,
		AudioSyncJob_RoomAudioCageJob = 41,
		AudioSyncJob_RoomAudioRegionPropagatorJob = 42,
		Count = 43,
	};
}
