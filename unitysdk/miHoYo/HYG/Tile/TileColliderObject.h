#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Tile/TileObject.h"

#define MIHOYO_HYG_TILE_TILECOLLIDEROBJECT__CTOR_OFFSET UNITYSDK_OFFSET(0xA0942E0)

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int TileColliderObject_TypeDefinitionIndex = 2561;

	class TileColliderObject : public ::miHoYo::HYG::Tile::TileObject
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILECOLLIDEROBJECT__CTOR_OFFSET))(this);
		}
	};
}
