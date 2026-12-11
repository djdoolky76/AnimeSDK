#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_GELIANMARKET_ISGELIANMARKETUNLOCK_OFFSET UNITYSDK_OFFSET(0x99905D0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_GeLianMarket_TypeDefinitionIndex = 22137;

	class GameplayUtilities_GeLianMarket : public ::System::Object
	{
	public:
		static ::System::Boolean IsGeLianMarketUnlock()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_GELIANMARKET_ISGELIANMARKETUNLOCK_OFFSET))();
		}
	};
}
