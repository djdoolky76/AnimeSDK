#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder_1.h"
#include "unitysdk/System/Runtime/CompilerServices/ConfiguredTaskAwaitable_ConfiguredTaskAwaiter.h"
#include "unitysdk/System/ValueType.h"

namespace Amazon::Runtime { class IExecutionContext; }
namespace Amazon::Runtime { class IRequestContext; }
namespace Amazon::Runtime::Internal { class RetryHandler; }
namespace Amazon::Runtime::Internal::Util { class TimingEvent; }
namespace System { class Object; }
namespace System::Runtime::ExceptionServices { class ExceptionDispatchInfo; }

namespace Amazon::Runtime::Internal
{
	inline static constexpr unsigned int RetryHandler__InvokeAsync_d__10_1_TypeDefinitionIndex = 40926;

	template <typename T>
	struct alignas(8) RetryHandler__InvokeAsync_d__10_1
	{
		::System::Int32 __1__state; // 0x0
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<::System::Object*> __t__builder; // 0x0
		::Amazon::Runtime::IExecutionContext* executionContext; // 0x0
		::Amazon::Runtime::Internal::RetryHandler* __4__this; // 0x0
		::Amazon::Runtime::IRequestContext* _requestContext_5__2; // 0x0
		::System::Boolean _shouldRetry_5__3; // 0x0
		::System::Runtime::CompilerServices::ConfiguredTaskAwaitable_ConfiguredTaskAwaiter __u__1; // 0x0
		::System::Runtime::ExceptionServices::ExceptionDispatchInfo* _capturedException_5__4; // 0x0
		::System::Object* __u__2; // 0x0
		::System::Object* __u__3; // 0x0
		::Amazon::Runtime::Internal::Util::TimingEvent* __7__wrap4; // 0x0
	};
}
