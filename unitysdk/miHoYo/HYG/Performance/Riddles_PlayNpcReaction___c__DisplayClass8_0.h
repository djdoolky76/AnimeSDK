#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

#define MIHOYO_HYG_PERFORMANCE_RIDDLES_PLAYNPCREACTION___C__DISPLAYCLASS8_0__CTOR_OFFSET UNITYSDK_OFFSET(0xBEA38F0)
#define MIHOYO_HYG_PERFORMANCE_RIDDLES_PLAYNPCREACTION___C__DISPLAYCLASS8_0__SCHEDULEIDLEAFTERREACTION_B__0_OFFSET UNITYSDK_OFFSET(0xBEA4350)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int Riddles_PlayNpcReaction___c__DisplayClass8_0_TypeDefinitionIndex = 11034;

	class Riddles_PlayNpcReaction___c__DisplayClass8_0 : public ::System::Object
	{
	public:
		::miHoYo::HYG::Entities::Entity npc; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_RIDDLES_PLAYNPCREACTION___C__DISPLAYCLASS8_0__CTOR_OFFSET))(this);
		}

		::System::Void _ScheduleIdleAfterReaction_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_RIDDLES_PLAYNPCREACTION___C__DISPLAYCLASS8_0__SCHEDULEIDLEAFTERREACTION_B__0_OFFSET))(this);
		}
	};
}
