#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define AMAZON_RUNTIME_TELEMETRY_METRICS_METERPROVIDER__CTOR_OFFSET UNITYSDK_OFFSET(0xD5F24C0)

namespace Amazon::Runtime::Telemetry::Metrics
{
	inline static constexpr unsigned int MeterProvider_TypeDefinitionIndex = 41281;

	class MeterProvider : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_TELEMETRY_METRICS_METERPROVIDER__CTOR_OFFSET))(this);
		}
	};
}
