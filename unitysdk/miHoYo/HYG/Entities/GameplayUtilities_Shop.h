#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SHOP_GETNPCSHOPLEVEL_OFFSET UNITYSDK_OFFSET(0x9B4A210)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_Shop_TypeDefinitionIndex = 22287;

	class GameplayUtilities_Shop : public ::System::Object
	{
	public:
		static ::System::UInt32 GetNpcShopLevel(::System::UInt32 B5E838D11F7E6DA5)
		{
			return ((::System::UInt32(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SHOP_GETNPCSHOPLEVEL_OFFSET))(B5E838D11F7E6DA5);
		}
	};
}
