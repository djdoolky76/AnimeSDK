#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Tile/BakedTileObjectConditionEntry_ObjectSource.h"
#include "unitysdk/miHoYo/HYG/Tile/EnableCondition.h"

namespace miHoYo::HYG::Tile { class BakedTileCondition; }
namespace miHoYo::HYG::Tile { class TileContents; }
namespace miHoYo::HYG::Tile { class TileObject; }

#define MIHOYO_HYG_TILE_BAKEDTILEOBJECTCONDITIONENTRY_RESOLVETARGETOBJECT_OFFSET UNITYSDK_OFFSET(0xD154DF0)
#define MIHOYO_HYG_TILE_BAKEDTILEOBJECTCONDITIONENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0xD154FF0)

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int BakedTileObjectConditionEntry_TypeDefinitionIndex = 17432;

	class BakedTileObjectConditionEntry : public ::System::Object
	{
	public:
		::miHoYo::HYG::Tile::BakedTileObjectConditionEntry_ObjectSource source; // 0x10
		::System::Int32 index; // 0x14
		::miHoYo::HYG::Tile::EnableCondition enableCondition; // 0x18
		::System::Byte _padding0[0x4];
		::miHoYo::HYG::Tile::BakedTileCondition* condition; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_BAKEDTILEOBJECTCONDITIONENTRY__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::Tile::TileObject* ResolveTargetObject(::miHoYo::HYG::Tile::TileContents* ED79198FD2CF3F94)
		{
			return ((::miHoYo::HYG::Tile::TileObject*(*)(::PVOID, ::miHoYo::HYG::Tile::TileContents*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_BAKEDTILEOBJECTCONDITIONENTRY_RESOLVETARGETOBJECT_OFFSET))(this, ED79198FD2CF3F94);
		}
	};
}
