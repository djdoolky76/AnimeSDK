#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/Metric.h"
#include "unitysdk/System/DateTime.h"
#include "unitysdk/System/Object.h"

namespace System { class Exception; }
namespace System { class String; }

#define AMAZON_RUNTIME_INTERNAL_UTIL_METRICERROR_GET_EXCEPTION_OFFSET UNITYSDK_OFFSET(0xD65EDA0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_METRICERROR_GET_MESSAGE_OFFSET UNITYSDK_OFFSET(0xD65EDD0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_METRICERROR_GET_METRIC_OFFSET UNITYSDK_OFFSET(0xD65ED90)
#define AMAZON_RUNTIME_INTERNAL_UTIL_METRICERROR_GET_TIME_OFFSET UNITYSDK_OFFSET(0xD65EDB0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_METRICERROR_SET_EXCEPTION_OFFSET UNITYSDK_OFFSET(0xD65EDC0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_METRICERROR_SET_MESSAGE_OFFSET UNITYSDK_OFFSET(0xD65ED80)
#define AMAZON_RUNTIME_INTERNAL_UTIL_METRICERROR_SET_METRIC_OFFSET UNITYSDK_OFFSET(0xD65EAB0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_METRICERROR_SET_TIME_OFFSET UNITYSDK_OFFSET(0xD65EAA0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_METRICERROR__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD65EDE0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_METRICERROR__CTOR_OFFSET UNITYSDK_OFFSET(0xD65EAC0)

namespace Amazon::Runtime::Internal::Util
{
	inline static constexpr unsigned int MetricError_TypeDefinitionIndex = 41598;

	class MetricError : public ::System::Object
	{
	public:
		::System::Exception* _Exception_k__BackingField; // 0x10
		::System::String* _Message_k__BackingField; // 0x18
		::Amazon::Runtime::Metric _Metric_k__BackingField; // 0x20
		::System::Byte _padding0[0x4];
		::System::DateTime _Time_k__BackingField; // 0x28

		::System::Void _ctor(::Amazon::Runtime::Metric FDD43A7F715015B7, ::System::Exception* E0E1EC7099D70548, ::System::String* B86CD2A2A87BE13B, ::Il2CppArray<::System::Object*>* B16B01AD73B7A9C7)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::Metric, ::System::Exception*, ::System::String*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_METRICERROR__CTOR_OFFSET))(this, FDD43A7F715015B7, E0E1EC7099D70548, B86CD2A2A87BE13B, B16B01AD73B7A9C7);
		}

		::System::Void _ctor_1(::Amazon::Runtime::Metric FDD43A7F715015B7, ::System::String* B86CD2A2A87BE13B, ::Il2CppArray<::System::Object*>* B16B01AD73B7A9C7)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::Metric, ::System::String*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_METRICERROR__CTOR_1_OFFSET))(this, FDD43A7F715015B7, B86CD2A2A87BE13B, B16B01AD73B7A9C7);
		}

		::System::Void set_Time(::System::DateTime E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::DateTime))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_METRICERROR_SET_TIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Metric(::Amazon::Runtime::Metric E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::Metric))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_METRICERROR_SET_METRIC_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Message(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_METRICERROR_SET_MESSAGE_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::Runtime::Metric get_Metric()
		{
			return ((::Amazon::Runtime::Metric(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_METRICERROR_GET_METRIC_OFFSET))(this);
		}

		::System::Exception* get_Exception()
		{
			return ((::System::Exception*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_METRICERROR_GET_EXCEPTION_OFFSET))(this);
		}

		::System::DateTime get_Time()
		{
			return ((::System::DateTime(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_METRICERROR_GET_TIME_OFFSET))(this);
		}

		::System::Void set_Exception(::System::Exception* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Exception*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_METRICERROR_SET_EXCEPTION_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_Message()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_METRICERROR_GET_MESSAGE_OFFSET))(this);
		}
	};
}
