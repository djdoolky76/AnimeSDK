#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder_1.h"
#include "unitysdk/System/ValueType.h"

namespace Amazon::Runtime { class IExecutionContext; }
namespace Amazon::Runtime::Internal { class CredentialsRetriever; }
namespace Amazon::Runtime::Internal::Util { class TimingEvent; }
namespace Amazon::Runtime::Telemetry::Tracing { class TraceSpan; }
namespace System { class IDisposable; }
namespace System { class Object; }

namespace Amazon::Runtime::Internal
{
	inline static constexpr unsigned int CredentialsRetriever__InvokeAsync_d__7_1_TypeDefinitionIndex = 41189;

	template <typename T>
	struct alignas(8) CredentialsRetriever__InvokeAsync_d__7_1
	{
		::System::Int32 __1__state; // 0x0
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<::System::Object*> __t__builder; // 0x0
		::Amazon::Runtime::Internal::CredentialsRetriever* __4__this; // 0x0
		::Amazon::Runtime::IExecutionContext* executionContext; // 0x0
		::Amazon::Runtime::Telemetry::Tracing::TraceSpan* __7__wrap1; // 0x0
		::System::IDisposable* __7__wrap2; // 0x0
		::Amazon::Runtime::Internal::Util::TimingEvent* __7__wrap3; // 0x0
		::System::Object* __u__1; // 0x0
		::System::Object* __u__2; // 0x0
	};
}
