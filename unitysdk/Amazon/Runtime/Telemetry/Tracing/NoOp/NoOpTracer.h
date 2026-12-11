#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/Telemetry/Tracing/SpanKind.h"
#include "unitysdk/Amazon/Runtime/Telemetry/Tracing/Tracer.h"

namespace Amazon::Runtime::Telemetry { class Attributes; }
namespace Amazon::Runtime::Telemetry::Tracing { class SpanContext; }
namespace Amazon::Runtime::Telemetry::Tracing { class TraceSpan; }
namespace System { class String; }

#define AMAZON_RUNTIME_TELEMETRY_TRACING_NOOP_NOOPTRACER_CREATESPAN_OFFSET UNITYSDK_OFFSET(0xD567C20)
#define AMAZON_RUNTIME_TELEMETRY_TRACING_NOOP_NOOPTRACER__CTOR_OFFSET UNITYSDK_OFFSET(0xD567C00)

namespace Amazon::Runtime::Telemetry::Tracing::NoOp
{
	inline static constexpr unsigned int NoOpTracer_TypeDefinitionIndex = 40861;

	class NoOpTracer : public ::Amazon::Runtime::Telemetry::Tracing::Tracer
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_TELEMETRY_TRACING_NOOP_NOOPTRACER__CTOR_OFFSET))(this);
		}

		::Amazon::Runtime::Telemetry::Tracing::TraceSpan* CreateSpan(::System::String* E72BDBB74FF9E4A2, ::Amazon::Runtime::Telemetry::Attributes* E01E7BE208297565, ::Amazon::Runtime::Telemetry::Tracing::SpanKind B961ACC9EA3C7109, ::Amazon::Runtime::Telemetry::Tracing::SpanContext* ED7CEE2E92060594)
		{
			return ((::Amazon::Runtime::Telemetry::Tracing::TraceSpan*(*)(::PVOID, ::System::String*, ::Amazon::Runtime::Telemetry::Attributes*, ::Amazon::Runtime::Telemetry::Tracing::SpanKind, ::Amazon::Runtime::Telemetry::Tracing::SpanContext*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_TELEMETRY_TRACING_NOOP_NOOPTRACER_CREATESPAN_OFFSET))(this, E72BDBB74FF9E4A2, E01E7BE208297565, B961ACC9EA3C7109, ED7CEE2E92060594);
		}
	};
}
