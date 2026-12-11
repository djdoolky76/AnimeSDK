#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/Metric.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime { class IMetricsTiming; }
namespace Amazon::Runtime::Internal::Util { class MetricError; }
namespace Amazon::Runtime::Internal::Util { class Timing; }
namespace Amazon::Runtime::Internal::Util { class TimingEvent; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Diagnostics { class Stopwatch; }
namespace System::Text { class StringBuilder; }

#define AMAZON_RUNTIME_INTERNAL_UTIL_REQUESTMETRICS_ADDPROPERTY_OFFSET UNITYSDK_OFFSET(0xD5E0280)
#define AMAZON_RUNTIME_INTERNAL_UTIL_REQUESTMETRICS_GETERRORS_OFFSET UNITYSDK_OFFSET(0xD643420)
#define AMAZON_RUNTIME_INTERNAL_UTIL_REQUESTMETRICS_GET_COUNTERS_OFFSET UNITYSDK_OFFSET(0xD643BD0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_REQUESTMETRICS_GET_CURRENTTIME_OFFSET UNITYSDK_OFFSET(0xD642B50)
#define AMAZON_RUNTIME_INTERNAL_UTIL_REQUESTMETRICS_GET_ISENABLED_OFFSET UNITYSDK_OFFSET(0xD643D30)
#define AMAZON_RUNTIME_INTERNAL_UTIL_REQUESTMETRICS_GET_PROPERTIES_OFFSET UNITYSDK_OFFSET(0xD643BC0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_REQUESTMETRICS_GET_TIMINGS_OFFSET UNITYSDK_OFFSET(0xD6431F0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_REQUESTMETRICS_INCREMENTCOUNTER_OFFSET UNITYSDK_OFFSET(0xD6428C0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_REQUESTMETRICS_LOGERROR_LOCKED_OFFSET UNITYSDK_OFFSET(0xD642A70)
#define AMAZON_RUNTIME_INTERNAL_UTIL_REQUESTMETRICS_LOGHELPER_OFFSET UNITYSDK_OFFSET(0xD642C20)
#define AMAZON_RUNTIME_INTERNAL_UTIL_REQUESTMETRICS_LOG_1_OFFSET UNITYSDK_OFFSET(0xD642800)
#define AMAZON_RUNTIME_INTERNAL_UTIL_REQUESTMETRICS_LOG_OFFSET UNITYSDK_OFFSET(0xD6427B0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_REQUESTMETRICS_OBJECTTOSTRING_OFFSET UNITYSDK_OFFSET(0xD642890)
#define AMAZON_RUNTIME_INTERNAL_UTIL_REQUESTMETRICS_SETCOUNTER_OFFSET UNITYSDK_OFFSET(0xD643BE0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_REQUESTMETRICS_SET_COUNTERS_OFFSET UNITYSDK_OFFSET(0xD643D10)
#define AMAZON_RUNTIME_INTERNAL_UTIL_REQUESTMETRICS_SET_ISENABLED_OFFSET UNITYSDK_OFFSET(0xD643D20)
#define AMAZON_RUNTIME_INTERNAL_UTIL_REQUESTMETRICS_SET_PROPERTIES_OFFSET UNITYSDK_OFFSET(0xD642DA0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_REQUESTMETRICS_SET_TIMINGS_OFFSET UNITYSDK_OFFSET(0xD642C10)
#define AMAZON_RUNTIME_INTERNAL_UTIL_REQUESTMETRICS_STARTEVENT_OFFSET UNITYSDK_OFFSET(0xD5ED170)
#define AMAZON_RUNTIME_INTERNAL_UTIL_REQUESTMETRICS_STOPEVENT_OFFSET UNITYSDK_OFFSET(0xD642DB0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_REQUESTMETRICS_TOJSON_OFFSET UNITYSDK_OFFSET(0xD641CF0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_REQUESTMETRICS_TOSTRING_OFFSET UNITYSDK_OFFSET(0xD6410F0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_REQUESTMETRICS__CTOR_OFFSET UNITYSDK_OFFSET(0xD643200)

namespace Amazon::Runtime::Internal::Util
{
	inline static constexpr unsigned int RequestMetrics_TypeDefinitionIndex = 41506;

	class RequestMetrics : public ::System::Object
	{
	public:
		::System::Collections::Generic::Dictionary_2<::Amazon::Runtime::Metric, ::System::Int64>* _Counters_k__BackingField; // 0x10
		::System::Collections::Generic::Dictionary_2<::Amazon::Runtime::Metric, ::System::Collections::Generic::List_1<::System::Object*>*>* _Properties_k__BackingField; // 0x18
		::System::Object* metricsLock; // 0x20
		::System::Collections::Generic::Dictionary_2<::Amazon::Runtime::Metric, ::Amazon::Runtime::Internal::Util::Timing*>* inFlightTimings; // 0x28
		::System::Collections::Generic::List_1<::Amazon::Runtime::Internal::Util::MetricError*>* errors; // 0x30
		::System::Diagnostics::Stopwatch* stopWatch; // 0x38
		::System::Collections::Generic::Dictionary_2<::Amazon::Runtime::Metric, ::System::Collections::Generic::List_1<::Amazon::Runtime::IMetricsTiming*>*>* _Timings_k__BackingField; // 0x40
		::System::Boolean _IsEnabled_k__BackingField; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_REQUESTMETRICS__CTOR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_REQUESTMETRICS_TOSTRING_OFFSET))(this);
		}

		static ::System::String* ObjectToString(::System::Object* AB86B43DFE29D347)
		{
			return ((::System::String*(*)(::System::Object*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_REQUESTMETRICS_OBJECTTOSTRING_OFFSET))(AB86B43DFE29D347);
		}

		::System::Void IncrementCounter(::Amazon::Runtime::Metric FDD43A7F715015B7)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::Metric))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_REQUESTMETRICS_INCREMENTCOUNTER_OFFSET))(this, FDD43A7F715015B7);
		}

		::Amazon::Runtime::Internal::Util::TimingEvent* StartEvent(::Amazon::Runtime::Metric FDD43A7F715015B7)
		{
			return ((::Amazon::Runtime::Internal::Util::TimingEvent*(*)(::PVOID, ::Amazon::Runtime::Metric))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_REQUESTMETRICS_STARTEVENT_OFFSET))(this, FDD43A7F715015B7);
		}

		::System::Void set_Timings(::System::Collections::Generic::Dictionary_2<::Amazon::Runtime::Metric, ::System::Collections::Generic::List_1<::Amazon::Runtime::IMetricsTiming*>*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::Amazon::Runtime::Metric, ::System::Collections::Generic::List_1<::Amazon::Runtime::IMetricsTiming*>*>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_REQUESTMETRICS_SET_TIMINGS_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void Log(::System::Text::StringBuilder* FFBFD5E0390522F2, ::Amazon::Runtime::Metric FDD43A7F715015B7, ::System::Collections::Generic::List_1<::System::Object*>* A95220ADD10024A3)
		{
			return ((::System::Void(*)(::System::Text::StringBuilder*, ::Amazon::Runtime::Metric, ::System::Collections::Generic::List_1<::System::Object*>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_REQUESTMETRICS_LOG_OFFSET))(FFBFD5E0390522F2, FDD43A7F715015B7, A95220ADD10024A3);
		}

		::System::Void set_Properties(::System::Collections::Generic::Dictionary_2<::Amazon::Runtime::Metric, ::System::Collections::Generic::List_1<::System::Object*>*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::Amazon::Runtime::Metric, ::System::Collections::Generic::List_1<::System::Object*>*>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_REQUESTMETRICS_SET_PROPERTIES_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::Runtime::Internal::Util::Timing* StopEvent(::Amazon::Runtime::Metric FDD43A7F715015B7)
		{
			return ((::Amazon::Runtime::Internal::Util::Timing*(*)(::PVOID, ::Amazon::Runtime::Metric))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_REQUESTMETRICS_STOPEVENT_OFFSET))(this, FDD43A7F715015B7);
		}

		static ::System::Void Log_1(::System::Text::StringBuilder* FFBFD5E0390522F2, ::Amazon::Runtime::Metric FDD43A7F715015B7, ::System::Object* BB7DCC66D53E80E9)
		{
			return ((::System::Void(*)(::System::Text::StringBuilder*, ::Amazon::Runtime::Metric, ::System::Object*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_REQUESTMETRICS_LOG_1_OFFSET))(FFBFD5E0390522F2, FDD43A7F715015B7, BB7DCC66D53E80E9);
		}

		::System::String* ToJSON()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_REQUESTMETRICS_TOJSON_OFFSET))(this);
		}

		::System::Void AddProperty(::Amazon::Runtime::Metric FDD43A7F715015B7, ::System::Object* E4A14B299BA7D990)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::Metric, ::System::Object*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_REQUESTMETRICS_ADDPROPERTY_OFFSET))(this, FDD43A7F715015B7, E4A14B299BA7D990);
		}

		static ::System::Void LogHelper(::System::Text::StringBuilder* FFBFD5E0390522F2, ::Amazon::Runtime::Metric FDD43A7F715015B7, ::Il2CppArray<::System::Object*>* A95220ADD10024A3)
		{
			return ((::System::Void(*)(::System::Text::StringBuilder*, ::Amazon::Runtime::Metric, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_REQUESTMETRICS_LOGHELPER_OFFSET))(FFBFD5E0390522F2, FDD43A7F715015B7, A95220ADD10024A3);
		}

		::System::Collections::Generic::Dictionary_2<::Amazon::Runtime::Metric, ::System::Collections::Generic::List_1<::Amazon::Runtime::IMetricsTiming*>*>* get_Timings()
		{
			return ((::System::Collections::Generic::Dictionary_2<::Amazon::Runtime::Metric, ::System::Collections::Generic::List_1<::Amazon::Runtime::IMetricsTiming*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_REQUESTMETRICS_GET_TIMINGS_OFFSET))(this);
		}

		::System::String* GetErrors()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_REQUESTMETRICS_GETERRORS_OFFSET))(this);
		}

		::System::Collections::Generic::Dictionary_2<::Amazon::Runtime::Metric, ::System::Collections::Generic::List_1<::System::Object*>*>* get_Properties()
		{
			return ((::System::Collections::Generic::Dictionary_2<::Amazon::Runtime::Metric, ::System::Collections::Generic::List_1<::System::Object*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_REQUESTMETRICS_GET_PROPERTIES_OFFSET))(this);
		}

		::System::Collections::Generic::Dictionary_2<::Amazon::Runtime::Metric, ::System::Int64>* get_Counters()
		{
			return ((::System::Collections::Generic::Dictionary_2<::Amazon::Runtime::Metric, ::System::Int64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_REQUESTMETRICS_GET_COUNTERS_OFFSET))(this);
		}

		::System::Void SetCounter(::Amazon::Runtime::Metric FDD43A7F715015B7, ::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::Metric, ::System::Int64))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_REQUESTMETRICS_SETCOUNTER_OFFSET))(this, FDD43A7F715015B7, E195662459BB85EA);
		}

		::System::Void set_Counters(::System::Collections::Generic::Dictionary_2<::Amazon::Runtime::Metric, ::System::Int64>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::Amazon::Runtime::Metric, ::System::Int64>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_REQUESTMETRICS_SET_COUNTERS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int64 get_CurrentTime()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_REQUESTMETRICS_GET_CURRENTTIME_OFFSET))(this);
		}

		::System::Void set_IsEnabled(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_REQUESTMETRICS_SET_ISENABLED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void LogError_Locked(::Amazon::Runtime::Metric FDD43A7F715015B7, ::System::String* B86CD2A2A87BE13B, ::Il2CppArray<::System::Object*>* B16B01AD73B7A9C7)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::Metric, ::System::String*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_REQUESTMETRICS_LOGERROR_LOCKED_OFFSET))(this, FDD43A7F715015B7, B86CD2A2A87BE13B, B16B01AD73B7A9C7);
		}

		::System::Boolean get_IsEnabled()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_REQUESTMETRICS_GET_ISENABLED_OFFSET))(this);
		}
	};
}
