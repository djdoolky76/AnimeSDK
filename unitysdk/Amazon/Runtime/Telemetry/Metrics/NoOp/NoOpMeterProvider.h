#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/Telemetry/Metrics/MeterProvider.h"

namespace Amazon::Runtime::Telemetry { class Attributes; }
namespace Amazon::Runtime::Telemetry::Metrics { class Meter; }
namespace System { class String; }

#define AMAZON_RUNTIME_TELEMETRY_METRICS_NOOP_NOOPMETERPROVIDER_GETMETER_OFFSET UNITYSDK_OFFSET(0xD639680)
#define AMAZON_RUNTIME_TELEMETRY_METRICS_NOOP_NOOPMETERPROVIDER__CTOR_OFFSET UNITYSDK_OFFSET(0xD639670)

namespace Amazon::Runtime::Telemetry::Metrics::NoOp
{
	inline static constexpr unsigned int NoOpMeterProvider_TypeDefinitionIndex = 41498;

	class NoOpMeterProvider : public ::Amazon::Runtime::Telemetry::Metrics::MeterProvider
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_TELEMETRY_METRICS_NOOP_NOOPMETERPROVIDER__CTOR_OFFSET))(this);
		}

		::Amazon::Runtime::Telemetry::Metrics::Meter* GetMeter(::System::String* FD659D32BFBF0722, ::Amazon::Runtime::Telemetry::Attributes* E03CC094BC740EE9)
		{
			return ((::Amazon::Runtime::Telemetry::Metrics::Meter*(*)(::PVOID, ::System::String*, ::Amazon::Runtime::Telemetry::Attributes*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_TELEMETRY_METRICS_NOOP_NOOPMETERPROVIDER_GETMETER_OFFSET))(this, FD659D32BFBF0722, E03CC094BC740EE9);
		}
	};
}
