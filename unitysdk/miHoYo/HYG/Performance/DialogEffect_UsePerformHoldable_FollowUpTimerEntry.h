#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int DialogEffect_UsePerformHoldable_FollowUpTimerEntry_TypeDefinitionIndex = 7784;

	struct alignas(4) DialogEffect_UsePerformHoldable_FollowUpTimerEntry
	{
		::System::Int32 timerId; // 0x10
		::System::Byte _padding0[0x4];
		::System::UInt64 actorGuid; // 0x18
	};
}
