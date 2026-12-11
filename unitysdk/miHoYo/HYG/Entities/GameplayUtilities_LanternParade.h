#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_LANTERNPARADE_ISLANTERNDAILYOPEN_OFFSET UNITYSDK_OFFSET(0x9B69980)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_LanternParade_TypeDefinitionIndex = 22308;

	class GameplayUtilities_LanternParade : public ::System::Object
	{
	public:
		static ::System::Boolean IsLanternDailyOpen()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_LANTERNPARADE_ISLANTERNDAILYOPEN_OFFSET))();
		}
	};
}
