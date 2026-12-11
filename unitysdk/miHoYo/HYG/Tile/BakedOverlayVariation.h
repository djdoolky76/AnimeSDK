#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Tile { class OverlayContents; }
namespace miHoYo::HYG::Tile { class TileAtlasBatchRendererGroup; }
namespace miHoYo::HYG::Tile { class TileBatchRendererGroup; }
namespace miHoYo::HYG::Tile { class TileMeshCollider; }

#define MIHOYO_HYG_TILE_BAKEDOVERLAYVARIATION_CLEARRUNTIMEDATA_OFFSET UNITYSDK_OFFSET(0x8906440)
#define MIHOYO_HYG_TILE_BAKEDOVERLAYVARIATION_INJECTRUNTIMEDATA_OFFSET UNITYSDK_OFFSET(0x8906520)
#define MIHOYO_HYG_TILE_BAKEDOVERLAYVARIATION__CTOR_OFFSET UNITYSDK_OFFSET(0x8906600)

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int BakedOverlayVariation_TypeDefinitionIndex = 19713;

	class BakedOverlayVariation : public ::System::Object
	{
	public:
		::miHoYo::HYG::Tile::OverlayContents* contents; // 0x10
		::System::Collections::Generic::List_1<::miHoYo::HYG::Tile::TileBatchRendererGroup*>* brgs; // 0x18
		::System::Collections::Generic::List_1<::miHoYo::HYG::Tile::TileAtlasBatchRendererGroup*>* atlasBrgs; // 0x20
		::System::Collections::Generic::List_1<::miHoYo::HYG::Tile::TileMeshCollider*>* meshColliders; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_BAKEDOVERLAYVARIATION__CTOR_OFFSET))(this);
		}

		::System::Void ClearRuntimeData()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_BAKEDOVERLAYVARIATION_CLEARRUNTIMEDATA_OFFSET))(this);
		}

		::System::Void InjectRuntimeData()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_BAKEDOVERLAYVARIATION_INJECTRUNTIMEDATA_OFFSET))(this);
		}
	};
}
