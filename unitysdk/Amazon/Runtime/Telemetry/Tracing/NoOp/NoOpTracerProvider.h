#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/Telemetry/Tracing/TracerProvider.h"

namespace Amazon::Runtime::Telemetry::Tracing { class Tracer; }
namespace System { class String; }

#define AMAZON_RUNTIME_TELEMETRY_TRACING_NOOP_NOOPTRACERPROVIDER_GETTRACER_OFFSET UNITYSDK_OFFSET(0xD6396B0)
#define AMAZON_RUNTIME_TELEMETRY_TRACING_NOOP_NOOPTRACERPROVIDER__CTOR_OFFSET UNITYSDK_OFFSET(0xD6396E0)

namespace Amazon::Runtime::Telemetry::Tracing::NoOp
{
	inline static constexpr unsigned int NoOpTracerProvider_TypeDefinitionIndex = 41500;

	class NoOpTracerProvider : public ::Amazon::Runtime::Telemetry::Tracing::TracerProvider
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_TELEMETRY_TRACING_NOOP_NOOPTRACERPROVIDER__CTOR_OFFSET))(this);
		}

		::Amazon::Runtime::Telemetry::Tracing::Tracer* GetTracer(::System::String* FD659D32BFBF0722)
		{
			return ((::Amazon::Runtime::Telemetry::Tracing::Tracer*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_TELEMETRY_TRACING_NOOP_NOOPTRACERPROVIDER_GETTRACER_OFFSET))(this, FD659D32BFBF0722);
		}
	};
}
