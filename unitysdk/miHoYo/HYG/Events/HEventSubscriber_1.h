#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Events { template <typename T> class HEvent_1; }

namespace miHoYo::HYG::Events
{
	inline static constexpr unsigned int HEventSubscriber_1_TypeDefinitionIndex = 6129;

	template <typename T>
	struct alignas(8) HEventSubscriber_1
	{
		::miHoYo::HYG::Events::HEvent_1<T>* _e; // 0x0
	};
}
