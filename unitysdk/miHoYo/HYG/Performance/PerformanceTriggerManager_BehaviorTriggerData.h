#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_BEHAVIORTRIGGERDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xBD89C80)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PerformanceTriggerManager_BehaviorTriggerData_TypeDefinitionIndex = 10724;

	class PerformanceTriggerManager_BehaviorTriggerData : public ::System::Object
	{
	public:
		::System::Action* action; // 0x10
		::System::UInt32 behaviorId; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_BEHAVIORTRIGGERDATA__CTOR_OFFSET))(this);
		}
	};
}
