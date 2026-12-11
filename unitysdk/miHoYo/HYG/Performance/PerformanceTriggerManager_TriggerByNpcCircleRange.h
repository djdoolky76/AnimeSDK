#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/PerformanceTriggerManager_TriggerByRange.h"

#define MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_TRIGGERBYNPCCIRCLERANGE__CTOR_OFFSET UNITYSDK_OFFSET(0xBD88DD0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PerformanceTriggerManager_TriggerByNpcCircleRange_TypeDefinitionIndex = 10710;

	class PerformanceTriggerManager_TriggerByNpcCircleRange : public ::miHoYo::HYG::Performance::PerformanceTriggerManager_TriggerByRange
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCETRIGGERMANAGER_TRIGGERBYNPCCIRCLERANGE__CTOR_OFFSET))(this);
		}
	};
}
