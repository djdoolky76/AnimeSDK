#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Tile/EdgeDirection.h"
#include "unitysdk/miHoYo/HYG/Tile/TileIndexCondition.h"
#include "unitysdk/miHoYo/HYG/Tile/TileRotation.h"
#include "unitysdk/miHoYo/HYG/Tile/TVector2Int.h"

namespace miHoYo::HYG::Tile { class TGridCtrl; }

#define MIHOYO_HYG_TILE_TILEINDEXCONDITION_SHOULDSHOWFALLSLOPE_A527C64832191167_OFFSET UNITYSDK_OFFSET(0xB330F90)
#define MIHOYO_HYG_TILE_TILEINDEXCONDITION_SHOULDSHOWFALLSLOPE_E17829D0991CCA85_OFFSET UNITYSDK_OFFSET(0xB330940)
#define MIHOYO_HYG_TILE_TILEINDEXCONDITION_SHOULDSHOWFALLSLOPE_E74519C09FBB3FB4_OFFSET UNITYSDK_OFFSET(0xB330B30)
#define MIHOYO_HYG_TILE_TILEINDEXCONDITION_SHOULDSHOWFALLSLOPE__CTOR_OFFSET UNITYSDK_OFFSET(0xB330B00)

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int TileIndexCondition_ShouldShowFallSlope_TypeDefinitionIndex = 7175;

	class TileIndexCondition_ShouldShowFallSlope : public ::miHoYo::HYG::Tile::TileIndexCondition
	{
	public:
		::miHoYo::HYG::Tile::EdgeDirection edge; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILEINDEXCONDITION_SHOULDSHOWFALLSLOPE__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::Tile::TileIndexCondition* E17829D0991CCA85(::miHoYo::HYG::Tile::TileRotation F9AC7FD4902050F5)
		{
			return ((::miHoYo::HYG::Tile::TileIndexCondition*(*)(::PVOID, ::miHoYo::HYG::Tile::TileRotation))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILEINDEXCONDITION_SHOULDSHOWFALLSLOPE_E17829D0991CCA85_OFFSET))(this, F9AC7FD4902050F5);
		}

		::System::Boolean E74519C09FBB3FB4(::miHoYo::HYG::Tile::TVector2Int B5F9B0D59C9B2BF4, ::miHoYo::HYG::Tile::TGridCtrl* F40299133D2841E7)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int, ::miHoYo::HYG::Tile::TGridCtrl*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILEINDEXCONDITION_SHOULDSHOWFALLSLOPE_E74519C09FBB3FB4_OFFSET))(this, B5F9B0D59C9B2BF4, F40299133D2841E7);
		}

		::System::Void A527C64832191167()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILEINDEXCONDITION_SHOULDSHOWFALLSLOPE_A527C64832191167_OFFSET))(this);
		}
	};
}
