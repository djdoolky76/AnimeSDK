#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define AMAZON_RUNTIME_TELEMETRY_TRACING_TRACER_DISPOSE_1_OFFSET UNITYSDK_OFFSET(0xD5B41A0)
#define AMAZON_RUNTIME_TELEMETRY_TRACING_TRACER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD5B4170)
#define AMAZON_RUNTIME_TELEMETRY_TRACING_TRACER__CTOR_OFFSET UNITYSDK_OFFSET(0xD567C10)

namespace Amazon::Runtime::Telemetry::Tracing
{
	inline static constexpr unsigned int Tracer_TypeDefinitionIndex = 41120;

	class Tracer : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_TELEMETRY_TRACING_TRACER__CTOR_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_TELEMETRY_TRACING_TRACER_DISPOSE_OFFSET))(this);
		}

		::System::Void Dispose_1(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_TELEMETRY_TRACING_TRACER_DISPOSE_1_OFFSET))(this, F11C664A89D48698);
		}
	};
}
