#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Tile/Condition.h"

#define MIHOYO_HYG_TILE_TILEINDEXCONDITION__CTOR_OFFSET UNITYSDK_OFFSET(0xD02BE00)

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int TileIndexCondition_TypeDefinitionIndex = 1762;

	class TileIndexCondition : public ::miHoYo::HYG::Tile::Condition
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILEINDEXCONDITION__CTOR_OFFSET))(this);
		}
	};
}
