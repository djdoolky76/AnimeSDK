#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"

#define MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER___C__DISPLAYCLASS66_0__CTOR_OFFSET UNITYSDK_OFFSET(0xBD882F0)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER___C__DISPLAYCLASS66_0__TRYPURGECONSUMEDMUTEXFORSTEP_B__0_OFFSET UNITYSDK_OFFSET(0xBD8A200)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PerformanceTriggerManager___c__DisplayClass66_0_TypeDefinitionIndex = 10732;

	class PerformanceTriggerManager___c__DisplayClass66_0 : public ::System::Object
	{
	public:
		::System::UInt64 stepGuid; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER___C__DISPLAYCLASS66_0__CTOR_OFFSET))(this);
		}

		::System::Boolean _TryPurgeConsumedMutexForStep_b__0(::System::ValueTuple_2<::System::UInt64, ::System::UInt32> E0AE31CDB5AC59D6)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::ValueTuple_2<::System::UInt64, ::System::UInt32>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER___C__DISPLAYCLASS66_0__TRYPURGECONSUMEDMUTEXFORSTEP_B__0_OFFSET))(this, E0AE31CDB5AC59D6);
		}
	};
}
