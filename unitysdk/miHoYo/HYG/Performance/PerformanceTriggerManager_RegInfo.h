#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Performance/PerformanceType.h"

namespace miHoYo::HYG::Performance { class PerformanceTriggerManager_TriggerConfig; }
namespace miHoYo::HYG::Priority { class PriorityInfoBase; }

#define MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_REGINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xBD82D50)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PerformanceTriggerManager_RegInfo_TypeDefinitionIndex = 10718;

	class PerformanceTriggerManager_RegInfo : public ::System::Object
	{
	public:
		::miHoYo::HYG::Priority::PriorityInfoBase* priorityInfo; // 0x10
		::miHoYo::HYG::Performance::PerformanceTriggerManager_TriggerConfig* trigger; // 0x18
		::Il2CppArray<::System::UInt64>* actors; // 0x20
		::System::UInt64 selectorId; // 0x28
		::System::UInt64 performId; // 0x30
		::System::UInt32 mutexGroupId; // 0x38
		::miHoYo::HYG::Performance::PerformanceType source; // 0x3C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_REGINFO__CTOR_OFFSET))(this);
		}
	};
}
