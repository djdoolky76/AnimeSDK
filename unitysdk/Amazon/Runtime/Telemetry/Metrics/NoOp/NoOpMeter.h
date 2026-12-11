#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/Telemetry/Metrics/Meter.h"

#define AMAZON_RUNTIME_TELEMETRY_METRICS_NOOP_NOOPMETER__CTOR_OFFSET UNITYSDK_OFFSET(0xD5F1150)

namespace Amazon::Runtime::Telemetry::Metrics::NoOp
{
	inline static constexpr unsigned int NoOpMeter_TypeDefinitionIndex = 41275;

	class NoOpMeter : public ::Amazon::Runtime::Telemetry::Metrics::Meter
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_TELEMETRY_METRICS_NOOP_NOOPMETER__CTOR_OFFSET))(this);
		}
	};
}
