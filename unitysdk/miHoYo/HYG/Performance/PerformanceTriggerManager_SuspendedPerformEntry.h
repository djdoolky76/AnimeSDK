#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Performance { class PerformanceTriggerManager_SuspendedPerformInfo; }

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PerformanceTriggerManager_SuspendedPerformEntry_TypeDefinitionIndex = 10721;

	struct alignas(8) PerformanceTriggerManager_SuspendedPerformEntry
	{
		::System::UInt64 RegId; // 0x10
		::miHoYo::HYG::Performance::PerformanceTriggerManager_SuspendedPerformInfo* Info; // 0x18
	};
}
