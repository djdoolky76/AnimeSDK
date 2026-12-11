#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder_1.h"
#include "unitysdk/System/Runtime/CompilerServices/ConfiguredTaskAwaitable_ConfiguredTaskAwaiter.h"
#include "unitysdk/System/ValueType.h"

namespace Amazon::Runtime { class IExecutionContext; }
namespace Amazon::Runtime { template <typename T> class IHttpRequest_1; }
namespace Amazon::Runtime::Internal { class IRequest; }
namespace Amazon::Runtime::Internal { template <typename T> class HttpHandler_1; }
namespace Amazon::Runtime::Internal::Util { class TimingEvent; }
namespace Amazon::Runtime::Telemetry::Tracing { class TraceSpan; }
namespace System { class IDisposable; }
namespace System { class Object; }
namespace System::Runtime::ExceptionServices { class ExceptionDispatchInfo; }

namespace Amazon::Runtime::Internal
{
	inline static constexpr unsigned int HttpHandler_1__InvokeAsync_d__10_1_TypeDefinitionIndex = 41273;

	template <typename T>
	struct alignas(8) HttpHandler_1__InvokeAsync_d__10_1
	{
		::System::Int32 __1__state; // 0x0
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<::System::Object*> __t__builder; // 0x0
		::Amazon::Runtime::IExecutionContext* executionContext; // 0x0
		::Amazon::Runtime::Internal::HttpHandler_1<::System::Object*>* __4__this; // 0x0
		::Amazon::Runtime::IHttpRequest_1<::System::Object*>* _httpRequest_5__2; // 0x0
		::Amazon::Runtime::Internal::IRequest* _wrappedRequest_5__3; // 0x0
		::Amazon::Runtime::Internal::Util::TimingEvent* __7__wrap3; // 0x0
		::Amazon::Runtime::Telemetry::Tracing::TraceSpan* _traceSpan_5__5; // 0x0
		::System::IDisposable* __7__wrap5; // 0x0
		::System::Runtime::ExceptionServices::ExceptionDispatchInfo* _edi_5__7; // 0x0
		::System::Object* __u__1; // 0x0
		::System::Runtime::CompilerServices::ConfiguredTaskAwaitable_ConfiguredTaskAwaiter __u__2; // 0x0
		::System::Object* __u__3; // 0x0
	};
}
