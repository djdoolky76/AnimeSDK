#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/ClientEventType.h"

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_CONDITION_HASCLIENTEVENTCONDITION_OFFSET UNITYSDK_OFFSET(0x9971F30)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_Condition_TypeDefinitionIndex = 22124;

	class GameplayUtilities_Condition : public ::System::Object
	{
	public:
		static ::System::Boolean HasClientEventCondition(::miHoYo::HYG::ClientEventType ED882E57B79143AB)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ClientEventType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_CONDITION_HASCLIENTEVENTCONDITION_OFFSET))(ED882E57B79143AB);
		}
	};
}
