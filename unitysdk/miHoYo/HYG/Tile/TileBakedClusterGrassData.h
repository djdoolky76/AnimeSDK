#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/miHoYo/HYG/Tile/TileObject.h"
#include "unitysdk/miHoYo/HYG/Tile/TileRotation.h"

#define MIHOYO_HYG_TILE_TILEBAKEDCLUSTERGRASSDATA_GET_ISRESVALID_OFFSET UNITYSDK_OFFSET(0xD1B2200)
#define MIHOYO_HYG_TILE_TILEBAKEDCLUSTERGRASSDATA_ROTATETILECONFIGBY_OFFSET UNITYSDK_OFFSET(0xD1B1FD0)
#define MIHOYO_HYG_TILE_TILEBAKEDCLUSTERGRASSDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xD1B21C0)

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int TileBakedClusterGrassData_TypeDefinitionIndex = 17546;

	class TileBakedClusterGrassData : public ::miHoYo::HYG::Tile::TileObject
	{
	public:
		::System::Boolean enableBakedGrass; // 0xD0
		::System::Byte _padding0[0x3];
		::System::Int32 bakedGrassDataOffset; // 0xD4
		::System::Int32 numClusters; // 0xD8
		::UnityEngine::Bounds meshBounds; // 0xDC

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILEBAKEDCLUSTERGRASSDATA__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::Tile::TileObject* RotateTileConfigBy(::miHoYo::HYG::Tile::TileRotation F9AC7FD4902050F5)
		{
			return ((::miHoYo::HYG::Tile::TileObject*(*)(::PVOID, ::miHoYo::HYG::Tile::TileRotation))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILEBAKEDCLUSTERGRASSDATA_ROTATETILECONFIGBY_OFFSET))(this, F9AC7FD4902050F5);
		}

		::System::Boolean get_isResValid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILEBAKEDCLUSTERGRASSDATA_GET_ISRESVALID_OFFSET))(this);
		}
	};
}
