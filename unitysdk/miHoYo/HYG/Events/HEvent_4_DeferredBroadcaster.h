#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Delegate; }
namespace System::Collections::Generic { template <typename T> class List_1; }

namespace miHoYo::HYG::Events
{
	inline static constexpr unsigned int HEvent_4_DeferredBroadcaster_TypeDefinitionIndex = 979;

	template <typename T1, typename T2, typename T3, typename T4>
	struct alignas(8) HEvent_4_DeferredBroadcaster
	{
		::System::Collections::Generic::List_1<::System::Delegate*>* _buffer; // 0x0
	};
}
