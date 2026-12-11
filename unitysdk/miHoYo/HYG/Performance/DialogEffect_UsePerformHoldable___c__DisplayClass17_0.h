#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_USEPERFORMHOLDABLE___C__DISPLAYCLASS17_0__CTOR_OFFSET UNITYSDK_OFFSET(0xB51E2A0)
#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_USEPERFORMHOLDABLE___C__DISPLAYCLASS17_0__SCHEDULEFOLLOWUP_B__0_OFFSET UNITYSDK_OFFSET(0xB51F8F0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int DialogEffect_UsePerformHoldable___c__DisplayClass17_0_TypeDefinitionIndex = 7787;

	class DialogEffect_UsePerformHoldable___c__DisplayClass17_0 : public ::System::Object
	{
	public:
		::miHoYo::HYG::GameplayTags::GameplayTag tag; // 0x10
		::System::Int32 timerId; // 0x14
		::System::Boolean watchLv2ActionsDone; // 0x18
		::System::Byte _padding0[0x7];
		::System::UInt64 actorGuid; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_USEPERFORMHOLDABLE___C__DISPLAYCLASS17_0__CTOR_OFFSET))(this);
		}

		::System::Void _ScheduleFollowUp_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_USEPERFORMHOLDABLE___C__DISPLAYCLASS17_0__SCHEDULEFOLLOWUP_B__0_OFFSET))(this);
		}
	};
}
