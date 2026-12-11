#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Performance/PerformanceTriggerManager_RegInfoPriority.h"

#define MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_PRIORITYREGINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xBD80EF0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PerformanceTriggerManager_PriorityRegInfo_TypeDefinitionIndex = 10722;

	class PerformanceTriggerManager_PriorityRegInfo : public ::System::Object
	{
	public:
		::Il2CppArray<::System::Object*>* reginfos; // 0x10
		::System::UInt64 guid; // 0x18
		::miHoYo::HYG::Performance::PerformanceTriggerManager_RegInfoPriority priority; // 0x20
		::System::Boolean oneTime; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_PRIORITYREGINFO__CTOR_OFFSET))(this);
		}
	};
}
