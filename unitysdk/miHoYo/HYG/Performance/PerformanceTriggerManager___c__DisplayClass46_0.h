#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG::Performance { class PerformanceTriggerManager; }
namespace miHoYo::HYG::Performance { class PerformanceTriggerManager_PriorityRegInfo; }
namespace miHoYo::HYG::Performance { class PerformanceTriggerManager_RegInfo; }

#define MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER___C__DISPLAYCLASS46_0__CTOR_OFFSET UNITYSDK_OFFSET(0xBD88300)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER___C__DISPLAYCLASS46_0__INITGAMEPLAYEVENTLISTENER_B__0_OFFSET UNITYSDK_OFFSET(0xBD8A1A0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PerformanceTriggerManager___c__DisplayClass46_0_TypeDefinitionIndex = 10731;

	class PerformanceTriggerManager___c__DisplayClass46_0 : public ::System::Object
	{
	public:
		::miHoYo::HYG::Performance::PerformanceTriggerManager* __4__this; // 0x10
		::miHoYo::HYG::Performance::PerformanceTriggerManager_PriorityRegInfo* priorityRegInfo; // 0x18
		::miHoYo::HYG::Performance::PerformanceTriggerManager_RegInfo* info; // 0x20
		::System::UInt64 guid; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER___C__DISPLAYCLASS46_0__CTOR_OFFSET))(this);
		}

		::System::Void _InitGameplayEventListener_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER___C__DISPLAYCLASS46_0__INITGAMEPLAYEVENTLISTENER_B__0_OFFSET))(this);
		}
	};
}
