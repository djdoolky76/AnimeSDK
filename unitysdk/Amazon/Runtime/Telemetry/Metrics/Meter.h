#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define AMAZON_RUNTIME_TELEMETRY_METRICS_METER_DISPOSE_1_OFFSET UNITYSDK_OFFSET(0xD568EC0)
#define AMAZON_RUNTIME_TELEMETRY_METRICS_METER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD568EB0)
#define AMAZON_RUNTIME_TELEMETRY_METRICS_METER__CTOR_OFFSET UNITYSDK_OFFSET(0xD568EF0)

namespace Amazon::Runtime::Telemetry::Metrics
{
	inline static constexpr unsigned int Meter_TypeDefinitionIndex = 40871;

	class Meter : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_TELEMETRY_METRICS_METER__CTOR_OFFSET))(this);
		}

		::System::Void Dispose(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_TELEMETRY_METRICS_METER_DISPOSE_OFFSET))(this, F11C664A89D48698);
		}

		::System::Void Dispose_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_TELEMETRY_METRICS_METER_DISPOSE_1_OFFSET))(this);
		}
	};
}
