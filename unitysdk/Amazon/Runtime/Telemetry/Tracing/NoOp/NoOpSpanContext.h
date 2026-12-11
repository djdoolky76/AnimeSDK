#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/Telemetry/Tracing/SpanContext.h"

namespace System { class String; }

#define AMAZON_RUNTIME_TELEMETRY_TRACING_NOOP_NOOPSPANCONTEXT_GET_ISREMOTE_OFFSET UNITYSDK_OFFSET(0xD5B3280)
#define AMAZON_RUNTIME_TELEMETRY_TRACING_NOOP_NOOPSPANCONTEXT_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0xD5B3290)
#define AMAZON_RUNTIME_TELEMETRY_TRACING_NOOP_NOOPSPANCONTEXT_GET_SPANID_OFFSET UNITYSDK_OFFSET(0xD5B3270)
#define AMAZON_RUNTIME_TELEMETRY_TRACING_NOOP_NOOPSPANCONTEXT_GET_TRACEID_OFFSET UNITYSDK_OFFSET(0xD5B3240)
#define AMAZON_RUNTIME_TELEMETRY_TRACING_NOOP_NOOPSPANCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0xD5B3250)

namespace Amazon::Runtime::Telemetry::Tracing::NoOp
{
	inline static constexpr unsigned int NoOpSpanContext_TypeDefinitionIndex = 41115;

	class NoOpSpanContext : public ::Amazon::Runtime::Telemetry::Tracing::SpanContext
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_TELEMETRY_TRACING_NOOP_NOOPSPANCONTEXT__CTOR_OFFSET))(this);
		}

		::System::String* get_TraceId()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_TELEMETRY_TRACING_NOOP_NOOPSPANCONTEXT_GET_TRACEID_OFFSET))(this);
		}

		::System::String* get_SpanId()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_TELEMETRY_TRACING_NOOP_NOOPSPANCONTEXT_GET_SPANID_OFFSET))(this);
		}

		::System::Boolean get_IsRemote()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_TELEMETRY_TRACING_NOOP_NOOPSPANCONTEXT_GET_ISREMOTE_OFFSET))(this);
		}

		::System::Boolean get_IsValid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_TELEMETRY_TRACING_NOOP_NOOPSPANCONTEXT_GET_ISVALID_OFFSET))(this);
		}
	};
}
