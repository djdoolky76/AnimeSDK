#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define AMAZON_RUNTIME_TELEMETRY_TRACING_TRACERPROVIDER__CTOR_OFFSET UNITYSDK_OFFSET(0xD5AF170)

namespace Amazon::Runtime::Telemetry::Tracing
{
	inline static constexpr unsigned int TracerProvider_TypeDefinitionIndex = 41102;

	class TracerProvider : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_TELEMETRY_TRACING_TRACERPROVIDER__CTOR_OFFSET))(this);
		}
	};
}
