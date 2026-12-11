#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/Telemetry/Tracing/SpanKind.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime { class IRequestContext; }
namespace Amazon::Runtime::Telemetry { class Attributes; }
namespace Amazon::Runtime::Telemetry::Tracing { class SpanContext; }
namespace Amazon::Runtime::Telemetry::Tracing { class TraceSpan; }
namespace System { class Exception; }
namespace System { class String; }

#define AMAZON_RUNTIME_TELEMETRY_TRACING_TRACINGUTILITIES_CAPTUREEXCEPTION_OFFSET UNITYSDK_OFFSET(0xD58BBA0)
#define AMAZON_RUNTIME_TELEMETRY_TRACING_TRACINGUTILITIES_CREATESPAN_OFFSET UNITYSDK_OFFSET(0xD58BD60)

namespace Amazon::Runtime::Telemetry::Tracing
{
	inline static constexpr unsigned int TracingUtilities_TypeDefinitionIndex = 41006;

	class TracingUtilities : public ::System::Object
	{
	public:
		static ::System::Void CaptureException(::Amazon::Runtime::Telemetry::Tracing::TraceSpan* AA530358095E3115, ::System::Exception* E0E1EC7099D70548)
		{
			return ((::System::Void(*)(::Amazon::Runtime::Telemetry::Tracing::TraceSpan*, ::System::Exception*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_TELEMETRY_TRACING_TRACINGUTILITIES_CAPTUREEXCEPTION_OFFSET))(AA530358095E3115, E0E1EC7099D70548);
		}

		static ::Amazon::Runtime::Telemetry::Tracing::TraceSpan* CreateSpan(::Amazon::Runtime::IRequestContext* FFE2F5472A24538E, ::System::String* EC3ABBE826550897, ::Amazon::Runtime::Telemetry::Attributes* E01E7BE208297565, ::Amazon::Runtime::Telemetry::Tracing::SpanKind B961ACC9EA3C7109, ::Amazon::Runtime::Telemetry::Tracing::SpanContext* ED7CEE2E92060594)
		{
			return ((::Amazon::Runtime::Telemetry::Tracing::TraceSpan*(*)(::Amazon::Runtime::IRequestContext*, ::System::String*, ::Amazon::Runtime::Telemetry::Attributes*, ::Amazon::Runtime::Telemetry::Tracing::SpanKind, ::Amazon::Runtime::Telemetry::Tracing::SpanContext*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_TELEMETRY_TRACING_TRACINGUTILITIES_CREATESPAN_OFFSET))(FFE2F5472A24538E, EC3ABBE826550897, E01E7BE208297565, B961ACC9EA3C7109, ED7CEE2E92060594);
		}
	};
}
