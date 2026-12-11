#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Tile/ExteriorWallFeature.h"

namespace miHoYo::HYG::Tile { class ExteriorWallConfig; }

#define MIHOYO_HYG_TILE_BAKEDEXTERIORWALLCONFIGENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0xC2C3870)

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int BakedExteriorWallConfigEntry_TypeDefinitionIndex = 12178;

	class BakedExteriorWallConfigEntry : public ::System::Object
	{
	public:
		::miHoYo::HYG::Tile::ExteriorWallFeature feature; // 0x10
		::System::Byte _padding0[0x7];
		::miHoYo::HYG::Tile::ExteriorWallConfig* config; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_BAKEDEXTERIORWALLCONFIGENTRY__CTOR_OFFSET))(this);
		}
	};
}
