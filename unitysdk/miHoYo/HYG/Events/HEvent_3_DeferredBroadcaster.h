#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Delegate; }
namespace System::Collections::Generic { template <typename T> class List_1; }

namespace miHoYo::HYG::Events
{
	inline static constexpr unsigned int HEvent_3_DeferredBroadcaster_TypeDefinitionIndex = 21690;

	template <typename T1, typename T2, typename T3>
	struct alignas(8) HEvent_3_DeferredBroadcaster
	{
		::System::Collections::Generic::List_1<::System::Delegate*>* _buffer; // 0x0
	};
}
