#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::Telemetry::Metrics { class MeterProvider; }
namespace Amazon::Runtime::Telemetry::Tracing { class TracerProvider; }

#define AMAZON_RUNTIME_TELEMETRY_TELEMETRYPROVIDER_GET_METERPROVIDER_OFFSET UNITYSDK_OFFSET(0xD55A1A0)
#define AMAZON_RUNTIME_TELEMETRY_TELEMETRYPROVIDER_GET_TRACERPROVIDER_OFFSET UNITYSDK_OFFSET(0xD55A2F0)
#define AMAZON_RUNTIME_TELEMETRY_TELEMETRYPROVIDER_REGISTERMETERPROVIDER_OFFSET UNITYSDK_OFFSET(0xD55A120)
#define AMAZON_RUNTIME_TELEMETRY_TELEMETRYPROVIDER_REGISTERTRACERPROVIDER_OFFSET UNITYSDK_OFFSET(0xD55A1B0)
#define AMAZON_RUNTIME_TELEMETRY_TELEMETRYPROVIDER_SET_METERPROVIDER_OFFSET UNITYSDK_OFFSET(0xD55A300)
#define AMAZON_RUNTIME_TELEMETRY_TELEMETRYPROVIDER_SET_TRACERPROVIDER_OFFSET UNITYSDK_OFFSET(0xD55A310)
#define AMAZON_RUNTIME_TELEMETRY_TELEMETRYPROVIDER__CTOR_OFFSET UNITYSDK_OFFSET(0xD55A230)

namespace Amazon::Runtime::Telemetry
{
	inline static constexpr unsigned int TelemetryProvider_TypeDefinitionIndex = 40835;

	class TelemetryProvider : public ::System::Object
	{
	public:
		::Amazon::Runtime::Telemetry::Metrics::MeterProvider* _MeterProvider_k__BackingField; // 0x10
		::Amazon::Runtime::Telemetry::Tracing::TracerProvider* _TracerProvider_k__BackingField; // 0x18

		::System::Void _ctor(::Amazon::Runtime::Telemetry::Metrics::MeterProvider* FA3557D19735F33D, ::Amazon::Runtime::Telemetry::Tracing::TracerProvider* BFEB8AB39AA3BF28)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::Telemetry::Metrics::MeterProvider*, ::Amazon::Runtime::Telemetry::Tracing::TracerProvider*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_TELEMETRY_TELEMETRYPROVIDER__CTOR_OFFSET))(this, FA3557D19735F33D, BFEB8AB39AA3BF28);
		}

		::System::Void RegisterMeterProvider(::Amazon::Runtime::Telemetry::Metrics::MeterProvider* FA3557D19735F33D)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::Telemetry::Metrics::MeterProvider*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_TELEMETRY_TELEMETRYPROVIDER_REGISTERMETERPROVIDER_OFFSET))(this, FA3557D19735F33D);
		}

		::Amazon::Runtime::Telemetry::Metrics::MeterProvider* get_MeterProvider()
		{
			return ((::Amazon::Runtime::Telemetry::Metrics::MeterProvider*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_TELEMETRY_TELEMETRYPROVIDER_GET_METERPROVIDER_OFFSET))(this);
		}

		::System::Void RegisterTracerProvider(::Amazon::Runtime::Telemetry::Tracing::TracerProvider* BFEB8AB39AA3BF28)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::Telemetry::Tracing::TracerProvider*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_TELEMETRY_TELEMETRYPROVIDER_REGISTERTRACERPROVIDER_OFFSET))(this, BFEB8AB39AA3BF28);
		}

		::Amazon::Runtime::Telemetry::Tracing::TracerProvider* get_TracerProvider()
		{
			return ((::Amazon::Runtime::Telemetry::Tracing::TracerProvider*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_TELEMETRY_TELEMETRYPROVIDER_GET_TRACERPROVIDER_OFFSET))(this);
		}

		::System::Void set_MeterProvider(::Amazon::Runtime::Telemetry::Metrics::MeterProvider* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::Telemetry::Metrics::MeterProvider*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_TELEMETRY_TELEMETRYPROVIDER_SET_METERPROVIDER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_TracerProvider(::Amazon::Runtime::Telemetry::Tracing::TracerProvider* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::Telemetry::Tracing::TracerProvider*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_TELEMETRY_TELEMETRYPROVIDER_SET_TRACERPROVIDER_OFFSET))(this, E195662459BB85EA);
		}
	};
}
