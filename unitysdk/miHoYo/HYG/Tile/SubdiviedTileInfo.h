#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Tile/TileRotation.h"
#include "unitysdk/miHoYo/HYG/Tile/TVector2.h"
#include "unitysdk/miHoYo/HYG/Tile/TVector2Int.h"

#define MIHOYO_HYG_TILE_SUBDIVIEDTILEINFO_RELATIVETILEPOINTTORELATIVESUBDIVIDEDTILEINDEX_OFFSET UNITYSDK_OFFSET(0xA5E66D0)
#define MIHOYO_HYG_TILE_SUBDIVIEDTILEINFO_ROTATETILECONFIGBY_OFFSET UNITYSDK_OFFSET(0xA5E6250)
#define MIHOYO_HYG_TILE_SUBDIVIEDTILEINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0xA5E6740)

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int SubdiviedTileInfo_TypeDefinitionIndex = 2739;

	struct alignas(4) SubdiviedTileInfo
	{
		static ::System::Int32* StaticGet_SUBTILE_COUNT_PER_VEGETATION_SUBTILE()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SubdiviedTileInfo_TypeDefinitionIndex)->GetStaticField(0x75C4, 1);
		}
		// static const ::System::Int32 SUBDIVIED_TILE_PER_COMPLETE_TILE_BITSHIFT = 0x4; // 0x0
		// static const ::System::Int32 SUBDIVIED_TILE_PER_COMPLETE_TILE = 0x10; // 0x0
		// static const ::System::Int32 SUBTILE_COUNT_PER_ENTITY_CELL = 0x8; // 0x0
		::System::Single minElevation; // 0x10
		::System::Single maxElevation; // 0x14
		::UnityEngine::Vector3 averageNormal; // 0x18
		::UnityEngine::Vector3 minPointNormal; // 0x24
		::UnityEngine::Vector3 maxPointNormal; // 0x30
		::System::Boolean isHole; // 0x3C

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_SUBDIVIEDTILEINFO__CCTOR_OFFSET))();
		}

		/*
		::miHoYo::HYG::Tile::SubdiviedTileInfo RotateTileConfigBy(::miHoYo::HYG::Tile::TileRotation F9AC7FD4902050F5)
		{
			return ((::miHoYo::HYG::Tile::SubdiviedTileInfo(*)(::PVOID, ::miHoYo::HYG::Tile::TileRotation))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_SUBDIVIEDTILEINFO_ROTATETILECONFIGBY_OFFSET))(this, F9AC7FD4902050F5);
		}
		*/

		static ::miHoYo::HYG::Tile::TVector2Int RelativeTilePointToRelativeSubdividedTileIndex(::miHoYo::HYG::Tile::TVector2 E9E9560D8701600E)
		{
			return ((::miHoYo::HYG::Tile::TVector2Int(*)(::miHoYo::HYG::Tile::TVector2))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_SUBDIVIEDTILEINFO_RELATIVETILEPOINTTORELATIVESUBDIVIDEDTILEINDEX_OFFSET))(E9E9560D8701600E);
		}
	};
}
