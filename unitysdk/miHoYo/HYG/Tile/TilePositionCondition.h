#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Tile/Condition.h"

#define MIHOYO_HYG_TILE_TILEPOSITIONCONDITION__CTOR_OFFSET UNITYSDK_OFFSET(0xB030010)

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int TilePositionCondition_TypeDefinitionIndex = 5967;

	class TilePositionCondition : public ::miHoYo::HYG::Tile::Condition
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILEPOSITIONCONDITION__CTOR_OFFSET))(this);
		}
	};
}
