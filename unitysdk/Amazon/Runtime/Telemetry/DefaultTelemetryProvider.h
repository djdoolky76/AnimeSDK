#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/Telemetry/TelemetryProvider.h"

#define AMAZON_RUNTIME_TELEMETRY_DEFAULTTELEMETRYPROVIDER__CTOR_OFFSET UNITYSDK_OFFSET(0xD657150)

namespace Amazon::Runtime::Telemetry
{
	inline static constexpr unsigned int DefaultTelemetryProvider_TypeDefinitionIndex = 41575;

	class DefaultTelemetryProvider : public ::Amazon::Runtime::Telemetry::TelemetryProvider
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_TELEMETRY_DEFAULTTELEMETRYPROVIDER__CTOR_OFFSET))(this);
		}
	};
}
