#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder_1.h"
#include "unitysdk/System/ValueType.h"

namespace Amazon::Runtime { class IExecutionContext; }
namespace Amazon::Runtime::Internal { class MetricsHandler; }
namespace Amazon::Runtime::Telemetry::Tracing { class TraceSpan; }
namespace System { class IDisposable; }
namespace System { class Object; }

namespace Amazon::Runtime::Internal
{
	inline static constexpr unsigned int MetricsHandler__InvokeAsync_d__1_1_TypeDefinitionIndex = 41093;

	template <typename T>
	struct alignas(8) MetricsHandler__InvokeAsync_d__1_1
	{
		::System::Int32 __1__state; // 0x0
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<::System::Object*> __t__builder; // 0x0
		::Amazon::Runtime::IExecutionContext* executionContext; // 0x0
		::Amazon::Runtime::Internal::MetricsHandler* __4__this; // 0x0
		::Amazon::Runtime::Telemetry::Tracing::TraceSpan* _span_5__2; // 0x0
		::System::IDisposable* _callDurationMetricsMeasurer_5__3; // 0x0
		::System::Object* __u__1; // 0x0
	};
}
