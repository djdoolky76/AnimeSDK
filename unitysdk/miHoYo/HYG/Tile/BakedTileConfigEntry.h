#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Tile/TileFeature.h"
#include "unitysdk/miHoYo/HYG/Tile/TileNavMeshSourceMask.h"
#include "unitysdk/miHoYo/HYG/Tile/TileTerrainColliderSourceMask.h"
#include "unitysdk/miHoYo/HYG/MapCellType.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Tile { class BakedTileVariation; }
namespace miHoYo::HYG::Tile { class TileConfigData; }

#define MIHOYO_HYG_TILE_BAKEDTILECONFIGENTRY_TORUNTIMECONFIGDATA_OFFSET UNITYSDK_OFFSET(0xC710410)
#define MIHOYO_HYG_TILE_BAKEDTILECONFIGENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0xC710810)

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int BakedTileConfigEntry_TypeDefinitionIndex = 13942;

	class BakedTileConfigEntry : public ::System::Object
	{
	public:
		::miHoYo::HYG::MapCellType mapCellType; // 0x10
		::miHoYo::HYG::Tile::TileFeature tileFeature; // 0x14
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::miHoYo::HYG::Tile::BakedTileVariation*>* variations; // 0x20
		::miHoYo::HYG::Tile::TileNavMeshSourceMask fallbackNavMeshSources; // 0x28
		::miHoYo::HYG::Tile::TileTerrainColliderSourceMask fallbackTerrainColliderSources; // 0x29

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_BAKEDTILECONFIGENTRY__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::Tile::TileConfigData* ToRuntimeConfigData()
		{
			return ((::miHoYo::HYG::Tile::TileConfigData*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_BAKEDTILECONFIGENTRY_TORUNTIMECONFIGDATA_OFFSET))(this);
		}
	};
}
