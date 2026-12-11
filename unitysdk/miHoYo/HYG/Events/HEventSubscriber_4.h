#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Events { template <typename T1, typename T2, typename T3, typename T4> class HEvent_4; }

namespace miHoYo::HYG::Events
{
	inline static constexpr unsigned int HEventSubscriber_4_TypeDefinitionIndex = 7461;

	template <typename T1, typename T2, typename T3, typename T4>
	struct alignas(8) HEventSubscriber_4
	{
		::miHoYo::HYG::Events::HEvent_4<T1, T2, T3, T4>* _e; // 0x0
	};
}
