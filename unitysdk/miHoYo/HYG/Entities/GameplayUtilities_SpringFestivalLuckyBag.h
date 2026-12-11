#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SPRINGFESTIVALLUCKYBAG_GETDAILYUPLUCKYBAGID_OFFSET UNITYSDK_OFFSET(0x9B69850)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_SpringFestivalLuckyBag_TypeDefinitionIndex = 22307;

	class GameplayUtilities_SpringFestivalLuckyBag : public ::System::Object
	{
	public:
		static ::System::UInt32 GetDailyUpLuckyBagId()
		{
			return ((::System::UInt32(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SPRINGFESTIVALLUCKYBAG_GETDAILYUPLUCKYBAGID_OFFSET))();
		}
	};
}
