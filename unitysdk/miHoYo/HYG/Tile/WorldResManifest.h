#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"
#include "unitysdk/miHoYo/HYG/Tile/WorldResManifest_ExteriorWallEntry.h"

namespace System { class Object; }
namespace miHoYo::HYG { class CeilingSet; }
namespace miHoYo::HYG { class RiverFlowSetting; }
namespace miHoYo::HYG::Tile { class BakedGrassDataSet; }
namespace miHoYo::HYG::Tile { class ProceduralBeachSlopeConfig; }
namespace miHoYo::HYG::Tile { class TerrainHeightMapConfig; }

#define MIHOYO_HYG_TILE_WORLDRESMANIFEST__CTOR_OFFSET UNITYSDK_OFFSET(0xBA3C7C0)

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int WorldResManifest_TypeDefinitionIndex = 9672;

	class WorldResManifest : public ::UnityEngine::ScriptableObject
	{
	public:
		::Il2CppArray<::System::Object*>* tileFeatureGroups; // 0x18
		::Il2CppArray<::System::Object*>* overlaySets; // 0x20
		::Il2CppArray<::System::Object*>* structureSets; // 0x28
		::Il2CppArray<::System::Object*>* decalSets; // 0x30
		::miHoYo::HYG::Tile::WorldResManifest_ExteriorWallEntry exteriorWall; // 0x38
		::miHoYo::HYG::Tile::TerrainHeightMapConfig* heightMapConfig; // 0x40
		::miHoYo::HYG::Tile::ProceduralBeachSlopeConfig* proceduralBeachSlopeConfig; // 0x48
		::miHoYo::HYG::RiverFlowSetting* riverFlowSetting; // 0x50
		::miHoYo::HYG::CeilingSet* ceilingSet; // 0x58
		::miHoYo::HYG::Tile::BakedGrassDataSet* bakedGrassDataSet; // 0x60

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_WORLDRESMANIFEST__CTOR_OFFSET))(this);
		}
	};
}
