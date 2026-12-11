#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Delegate; }
namespace System::Collections::Generic { template <typename T> class List_1; }

namespace miHoYo::HYG::Events
{
	inline static constexpr unsigned int HEvent_1_DeferredBroadcaster_TypeDefinitionIndex = 20527;

	template <typename T>
	struct alignas(8) HEvent_1_DeferredBroadcaster
	{
		::System::Collections::Generic::List_1<::System::Delegate*>* _buffer; // 0x0
	};
}
