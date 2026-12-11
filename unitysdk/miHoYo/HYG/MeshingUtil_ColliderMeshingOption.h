#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Tile/TVector2Int.h"

namespace miHoYo::HYG { class MeshingUtil_TilePredicate; }

#define MIHOYO_HYG_MESHINGUTIL_COLLIDERMESHINGOPTION_CREATEDEFAULT_OFFSET UNITYSDK_OFFSET(0xBFC4830)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MeshingUtil_ColliderMeshingOption_TypeDefinitionIndex = 1214;

	struct alignas(8) MeshingUtil_ColliderMeshingOption
	{
		::miHoYo::HYG::Tile::TVector2Int startTileIndex; // 0x10
		::miHoYo::HYG::Tile::TVector2Int regionTileSize; // 0x18
		::miHoYo::HYG::MeshingUtil_TilePredicate* tilePredicate; // 0x20
		::System::Single waterElevationOffset; // 0x28
		::System::Boolean simplifyCliffs; // 0x2C
		::System::Boolean emitWaterTop; // 0x2D

		/*
		static ::miHoYo::HYG::MeshingUtil_ColliderMeshingOption CreateDefault(::miHoYo::HYG::Tile::TVector2Int F40602DC2353469F, ::miHoYo::HYG::Tile::TVector2Int E6EE296374406650)
		{
			return ((::miHoYo::HYG::MeshingUtil_ColliderMeshingOption(*)(::miHoYo::HYG::Tile::TVector2Int, ::miHoYo::HYG::Tile::TVector2Int))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MESHINGUTIL_COLLIDERMESHINGOPTION_CREATEDEFAULT_OFFSET))(F40602DC2353469F, E6EE296374406650);
		}
		*/
	};
}
