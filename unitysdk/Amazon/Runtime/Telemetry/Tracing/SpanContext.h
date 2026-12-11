#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define AMAZON_RUNTIME_TELEMETRY_TRACING_SPANCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0xD5B3260)

namespace Amazon::Runtime::Telemetry::Tracing
{
	inline static constexpr unsigned int SpanContext_TypeDefinitionIndex = 41128;

	class SpanContext : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_TELEMETRY_TRACING_SPANCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
