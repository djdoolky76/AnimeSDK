#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Tile { class BakedTileObjectConditionEntry; }
namespace miHoYo::HYG::Tile { class TileBatchRendererGroup; }
namespace miHoYo::HYG::Tile { class TileContents; }
namespace miHoYo::HYG::Tile { class TileMeshCollider; }

#define MIHOYO_HYG_TILE_BAKEDTILEVARIATION_CLEARRUNTIMEDATA_OFFSET UNITYSDK_OFFSET(0x9FC9BF0)
#define MIHOYO_HYG_TILE_BAKEDTILEVARIATION_INJECTRUNTIMEDATA_OFFSET UNITYSDK_OFFSET(0x9FC9F20)
#define MIHOYO_HYG_TILE_BAKEDTILEVARIATION__CTOR_OFFSET UNITYSDK_OFFSET(0x9FC9F10)

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int BakedTileVariation_TypeDefinitionIndex = 23555;

	class BakedTileVariation : public ::System::Object
	{
	public:
		::miHoYo::HYG::Tile::TileContents* contents; // 0x10
		::System::Collections::Generic::List_1<::miHoYo::HYG::Tile::TileBatchRendererGroup*>* brgs; // 0x18
		::System::Collections::Generic::List_1<::miHoYo::HYG::Tile::TileMeshCollider*>* meshColliders; // 0x20
		::System::Collections::Generic::List_1<::miHoYo::HYG::Tile::BakedTileObjectConditionEntry*>* bakedConditions; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_BAKEDTILEVARIATION__CTOR_OFFSET))(this);
		}

		::System::Void ClearRuntimeData()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_BAKEDTILEVARIATION_CLEARRUNTIMEDATA_OFFSET))(this);
		}

		::System::Void InjectRuntimeData()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_BAKEDTILEVARIATION_INJECTRUNTIMEDATA_OFFSET))(this);
		}
	};
}
