#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_USEPERFORMHOLDABLE___C__DISPLAYCLASS32_0__CTOR_OFFSET UNITYSDK_OFFSET(0xB51EB00)
#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_USEPERFORMHOLDABLE___C__DISPLAYCLASS32_0__SCHEDULESTOPBYBTFALLBACK_B__0_OFFSET UNITYSDK_OFFSET(0xB51FB80)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int DialogEffect_UsePerformHoldable___c__DisplayClass32_0_TypeDefinitionIndex = 7788;

	class DialogEffect_UsePerformHoldable___c__DisplayClass32_0 : public ::System::Object
	{
	public:
		::System::Int32 timerId; // 0x10
		::System::Byte _padding0[0x4];
		::System::UInt64 actorGuid; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_USEPERFORMHOLDABLE___C__DISPLAYCLASS32_0__CTOR_OFFSET))(this);
		}

		::System::Void _ScheduleStopByBTFallback_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_USEPERFORMHOLDABLE___C__DISPLAYCLASS32_0__SCHEDULESTOPBYBTFALLBACK_B__0_OFFSET))(this);
		}
	};
}
