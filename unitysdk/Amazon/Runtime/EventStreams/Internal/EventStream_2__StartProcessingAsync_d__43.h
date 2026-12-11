#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder.h"
#include "unitysdk/System/Runtime/CompilerServices/ConfiguredTaskAwaitable_ConfiguredTaskAwaiter.h"
#include "unitysdk/System/ValueType.h"

namespace Amazon::Runtime::EventStreams::Internal { template <typename T1, typename T2> class EventStream_2; }
namespace System { class Object; }

namespace Amazon::Runtime::EventStreams::Internal
{
	inline static constexpr unsigned int EventStream_2__StartProcessingAsync_d__43_TypeDefinitionIndex = 41060;

	template <typename T1, typename T2>
	struct alignas(8) EventStream_2__StartProcessingAsync_d__43
	{
		::System::Int32 __1__state; // 0x0
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder __t__builder; // 0x0
		::Amazon::Runtime::EventStreams::Internal::EventStream_2<::System::Object*, T1>* __4__this; // 0x0
		::System::Runtime::CompilerServices::ConfiguredTaskAwaitable_ConfiguredTaskAwaiter __u__1; // 0x0
	};
}
