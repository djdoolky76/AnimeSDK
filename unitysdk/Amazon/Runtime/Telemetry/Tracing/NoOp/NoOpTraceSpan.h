#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/Telemetry/Tracing/SpanStatus.h"
#include "unitysdk/Amazon/Runtime/Telemetry/Tracing/TraceSpan.h"

namespace Amazon::Runtime::Telemetry { class Attributes; }
namespace System { class Exception; }
namespace System { class Object; }
namespace System { class String; }

#define AMAZON_RUNTIME_TELEMETRY_TRACING_NOOP_NOOPTRACESPAN_EMITEVENT_OFFSET UNITYSDK_OFFSET(0xD5AE000)
#define AMAZON_RUNTIME_TELEMETRY_TRACING_NOOP_NOOPTRACESPAN_END_OFFSET UNITYSDK_OFFSET(0xD5AE020)
#define AMAZON_RUNTIME_TELEMETRY_TRACING_NOOP_NOOPTRACESPAN_RECORDEXCEPTION_OFFSET UNITYSDK_OFFSET(0xD5AE030)
#define AMAZON_RUNTIME_TELEMETRY_TRACING_NOOP_NOOPTRACESPAN_SETATTRIBUTE_OFFSET UNITYSDK_OFFSET(0xD5AE010)
#define AMAZON_RUNTIME_TELEMETRY_TRACING_NOOP_NOOPTRACESPAN_SETSTATUS_OFFSET UNITYSDK_OFFSET(0xD5AE040)
#define AMAZON_RUNTIME_TELEMETRY_TRACING_NOOP_NOOPTRACESPAN__CTOR_OFFSET UNITYSDK_OFFSET(0xD567C50)

namespace Amazon::Runtime::Telemetry::Tracing::NoOp
{
	inline static constexpr unsigned int NoOpTraceSpan_TypeDefinitionIndex = 41096;

	class NoOpTraceSpan : public ::Amazon::Runtime::Telemetry::Tracing::TraceSpan
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_TELEMETRY_TRACING_NOOP_NOOPTRACESPAN__CTOR_OFFSET))(this);
		}

		::System::Void EmitEvent(::System::String* E72BDBB74FF9E4A2, ::Amazon::Runtime::Telemetry::Attributes* E03CC094BC740EE9)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::Amazon::Runtime::Telemetry::Attributes*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_TELEMETRY_TRACING_NOOP_NOOPTRACESPAN_EMITEVENT_OFFSET))(this, E72BDBB74FF9E4A2, E03CC094BC740EE9);
		}

		::System::Void SetAttribute(::System::String* A4976DFCF4542F84, ::System::Object* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Object*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_TELEMETRY_TRACING_NOOP_NOOPTRACESPAN_SETATTRIBUTE_OFFSET))(this, A4976DFCF4542F84, E195662459BB85EA);
		}

		::System::Void End()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_TELEMETRY_TRACING_NOOP_NOOPTRACESPAN_END_OFFSET))(this);
		}

		::System::Void RecordException(::System::Exception* E0E1EC7099D70548, ::Amazon::Runtime::Telemetry::Attributes* E03CC094BC740EE9)
		{
			return ((::System::Void(*)(::PVOID, ::System::Exception*, ::Amazon::Runtime::Telemetry::Attributes*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_TELEMETRY_TRACING_NOOP_NOOPTRACESPAN_RECORDEXCEPTION_OFFSET))(this, E0E1EC7099D70548, E03CC094BC740EE9);
		}

		::System::Void SetStatus(::Amazon::Runtime::Telemetry::Tracing::SpanStatus B2712A33F3B58580)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::Telemetry::Tracing::SpanStatus))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_TELEMETRY_TRACING_NOOP_NOOPTRACESPAN_SETSTATUS_OFFSET))(this, B2712A33F3B58580);
		}
	};
}
