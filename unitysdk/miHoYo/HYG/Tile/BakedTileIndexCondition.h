#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Tile/TileIndexCondition.h"
#include "unitysdk/miHoYo/HYG/Tile/TileRotation.h"
#include "unitysdk/miHoYo/HYG/Tile/TVector2Int.h"

namespace miHoYo::HYG::Tile { class BakedTileCondition; }
namespace miHoYo::HYG::Tile { class TGridCtrl; }

#define MIHOYO_HYG_TILE_BAKEDTILEINDEXCONDITION_A527C64832191167_OFFSET UNITYSDK_OFFSET(0x87127B0)
#define MIHOYO_HYG_TILE_BAKEDTILEINDEXCONDITION_E17829D0991CCA85_OFFSET UNITYSDK_OFFSET(0x8712850)
#define MIHOYO_HYG_TILE_BAKEDTILEINDEXCONDITION_E74519C09FBB3FB4_OFFSET UNITYSDK_OFFSET(0x87129C0)
#define MIHOYO_HYG_TILE_BAKEDTILEINDEXCONDITION__CTOR_OFFSET UNITYSDK_OFFSET(0x8712990)

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int BakedTileIndexCondition_TypeDefinitionIndex = 19114;

	class BakedTileIndexCondition : public ::miHoYo::HYG::Tile::TileIndexCondition
	{
	public:
		::miHoYo::HYG::Tile::BakedTileCondition* data; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_BAKEDTILEINDEXCONDITION__CTOR_OFFSET))(this);
		}

		::System::Void A527C64832191167()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_BAKEDTILEINDEXCONDITION_A527C64832191167_OFFSET))(this);
		}

		::miHoYo::HYG::Tile::TileIndexCondition* E17829D0991CCA85(::miHoYo::HYG::Tile::TileRotation F9AC7FD4902050F5)
		{
			return ((::miHoYo::HYG::Tile::TileIndexCondition*(*)(::PVOID, ::miHoYo::HYG::Tile::TileRotation))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_BAKEDTILEINDEXCONDITION_E17829D0991CCA85_OFFSET))(this, F9AC7FD4902050F5);
		}

		::System::Boolean E74519C09FBB3FB4(::miHoYo::HYG::Tile::TVector2Int B5F9B0D59C9B2BF4, ::miHoYo::HYG::Tile::TGridCtrl* F40299133D2841E7)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int, ::miHoYo::HYG::Tile::TGridCtrl*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_BAKEDTILEINDEXCONDITION_E74519C09FBB3FB4_OFFSET))(this, B5F9B0D59C9B2BF4, F40299133D2841E7);
		}
	};
}
