#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Events { template <typename T1, typename T2> class HEvent_2; }

namespace miHoYo::HYG::Events
{
	inline static constexpr unsigned int HEventSubscriber_2_TypeDefinitionIndex = 19383;

	template <typename T1, typename T2>
	struct alignas(8) HEventSubscriber_2
	{
		::miHoYo::HYG::Events::HEvent_2<T1, T2>* _e; // 0x0
	};
}
