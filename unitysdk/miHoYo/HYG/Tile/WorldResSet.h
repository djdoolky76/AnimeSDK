#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class CeilingSet; }
namespace miHoYo::HYG { class RiverFlowSetting; }
namespace miHoYo::HYG::Tile { class BakedGrassDataSet; }
namespace miHoYo::HYG::Tile { class DecalSet; }
namespace miHoYo::HYG::Tile { class ExteriorWallSet; }
namespace miHoYo::HYG::Tile { class OverlaySet; }
namespace miHoYo::HYG::Tile { class ProceduralBeachSlopeConfig; }
namespace miHoYo::HYG::Tile { class StructureSet; }
namespace miHoYo::HYG::Tile { class TerrainHeightMapConfig; }
namespace miHoYo::HYG::Tile { class TileSet; }

#define MIHOYO_HYG_TILE_WORLDRESSET__CTOR_OFFSET UNITYSDK_OFFSET(0xAFA76B0)

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int WorldResSet_TypeDefinitionIndex = 5714;

	class WorldResSet : public ::UnityEngine::ScriptableObject
	{
	public:
		::System::String* desc; // 0x18
		::miHoYo::HYG::Tile::TileSet* tileSet0; // 0x20
		::miHoYo::HYG::Tile::TileSet* tileSet1; // 0x28
		::miHoYo::HYG::Tile::TileSet* tileSet2; // 0x30
		::miHoYo::HYG::Tile::TileSet* tileSet3; // 0x38
		::Il2CppArray<::miHoYo::HYG::Tile::TileSet*>* appendTileSets0; // 0x40
		::Il2CppArray<::miHoYo::HYG::Tile::TileSet*>* appendTileSets1; // 0x48
		::Il2CppArray<::miHoYo::HYG::Tile::TileSet*>* appendTileSets2; // 0x50
		::Il2CppArray<::miHoYo::HYG::Tile::TileSet*>* appendTileSets3; // 0x58
		::miHoYo::HYG::Tile::TerrainHeightMapConfig* terrainHeightMapConfig; // 0x60
		::System::Collections::Generic::List_1<::miHoYo::HYG::Tile::OverlaySet*>* overlaySets; // 0x68
		::miHoYo::HYG::Tile::DecalSet* decalSet; // 0x70
		::System::Collections::Generic::List_1<::miHoYo::HYG::Tile::StructureSet*>* structureSets; // 0x78
		::miHoYo::HYG::Tile::ExteriorWallSet* exteriorWallSet; // 0x80
		::miHoYo::HYG::CeilingSet* ceilingSet; // 0x88
		::miHoYo::HYG::Tile::ProceduralBeachSlopeConfig* proceduralBeachSlopeConfig; // 0x90
		::miHoYo::HYG::RiverFlowSetting* riverFlowSetting; // 0x98
		::miHoYo::HYG::Tile::BakedGrassDataSet* bakedGrassDataSet; // 0xA0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_WORLDRESSET__CTOR_OFFSET))(this);
		}
	};
}
