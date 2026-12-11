#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Tile/TerrainTileCornerType.h"
#include "unitysdk/miHoYo/HYG/Tile/TilePositionCondition.h"
#include "unitysdk/miHoYo/HYG/Tile/TileRotation.h"
#include "unitysdk/FBAA11D396BF9FB0.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Tile { class TGridCtrl; }

#define MIHOYO_HYG_TILE_TILEPOSITIONCONDITION_TILECORNERTYPE_E17829D0991CCA85_OFFSET UNITYSDK_OFFSET(0xADFD6B0)
#define MIHOYO_HYG_TILE_TILEPOSITIONCONDITION_TILECORNERTYPE_E74519C09FBB3FB4_OFFSET UNITYSDK_OFFSET(0xADFD350)
#define MIHOYO_HYG_TILE_TILEPOSITIONCONDITION_TILECORNERTYPE__CTOR_OFFSET UNITYSDK_OFFSET(0xADFD600)

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int TilePositionCondition_TileCornerType_TypeDefinitionIndex = 5278;

	class TilePositionCondition_TileCornerType : public ::miHoYo::HYG::Tile::TilePositionCondition
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::Tile::TerrainTileCornerType>* targetTileCornerTypes; // 0x18
		::System::Boolean containAny; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILEPOSITIONCONDITION_TILECORNERTYPE__CTOR_OFFSET))(this);
		}

		::System::Boolean E74519C09FBB3FB4(::FBAA11D396BF9FB0 EDF13B2F963ECFCD, ::miHoYo::HYG::Tile::TGridCtrl* F40299133D2841E7)
		{
			return ((::System::Boolean(*)(::PVOID, ::FBAA11D396BF9FB0, ::miHoYo::HYG::Tile::TGridCtrl*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILEPOSITIONCONDITION_TILECORNERTYPE_E74519C09FBB3FB4_OFFSET))(this, EDF13B2F963ECFCD, F40299133D2841E7);
		}

		::miHoYo::HYG::Tile::TilePositionCondition* E17829D0991CCA85(::miHoYo::HYG::Tile::TileRotation F9AC7FD4902050F5)
		{
			return ((::miHoYo::HYG::Tile::TilePositionCondition*(*)(::PVOID, ::miHoYo::HYG::Tile::TileRotation))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILEPOSITIONCONDITION_TILECORNERTYPE_E17829D0991CCA85_OFFSET))(this, F9AC7FD4902050F5);
		}
	};
}
