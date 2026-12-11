#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Events { template <typename T1, typename T2, typename T3> class HEvent_3; }

namespace miHoYo::HYG::Events
{
	inline static constexpr unsigned int HEventSubscriber_3_TypeDefinitionIndex = 19035;

	template <typename T1, typename T2, typename T3>
	struct alignas(8) HEventSubscriber_3
	{
		::miHoYo::HYG::Events::HEvent_3<T1, T2, T3>* _e; // 0x0
	};
}
