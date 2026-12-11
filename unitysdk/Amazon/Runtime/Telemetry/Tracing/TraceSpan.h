#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define AMAZON_RUNTIME_TELEMETRY_TRACING_TRACESPAN_DISPOSE_1_OFFSET UNITYSDK_OFFSET(0xD58F180)
#define AMAZON_RUNTIME_TELEMETRY_TRACING_TRACESPAN_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD58F150)
#define AMAZON_RUNTIME_TELEMETRY_TRACING_TRACESPAN_GET_NAME_OFFSET UNITYSDK_OFFSET(0xD58F140)
#define AMAZON_RUNTIME_TELEMETRY_TRACING_TRACESPAN_SET_NAME_OFFSET UNITYSDK_OFFSET(0xD58F190)
#define AMAZON_RUNTIME_TELEMETRY_TRACING_TRACESPAN__CTOR_OFFSET UNITYSDK_OFFSET(0xD58F130)

namespace Amazon::Runtime::Telemetry::Tracing
{
	inline static constexpr unsigned int TraceSpan_TypeDefinitionIndex = 41016;

	class TraceSpan : public ::System::Object
	{
	public:
		::System::String* _Name_k__BackingField; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_TELEMETRY_TRACING_TRACESPAN__CTOR_OFFSET))(this);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_TELEMETRY_TRACING_TRACESPAN_GET_NAME_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_TELEMETRY_TRACING_TRACESPAN_DISPOSE_OFFSET))(this);
		}

		::System::Void Dispose_1(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_TELEMETRY_TRACING_TRACESPAN_DISPOSE_1_OFFSET))(this, F11C664A89D48698);
		}

		::System::Void set_Name(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_TELEMETRY_TRACING_TRACESPAN_SET_NAME_OFFSET))(this, E195662459BB85EA);
		}
	};
}
