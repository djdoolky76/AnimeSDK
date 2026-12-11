#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/LogMetricsFormatOption.h"
#include "unitysdk/Amazon/LoggingOptions.h"
#include "unitysdk/Amazon/ResponseLoggingOption.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime { class IMetricsFormatter; }

#define AMAZON_UTIL_LOGGINGCONFIG_GET_LOGMETRICSCUSTOMFORMATTER_OFFSET UNITYSDK_OFFSET(0xD55A5F0)
#define AMAZON_UTIL_LOGGINGCONFIG_GET_LOGMETRICSFORMAT_OFFSET UNITYSDK_OFFSET(0xD55A600)
#define AMAZON_UTIL_LOGGINGCONFIG_GET_LOGMETRICS_OFFSET UNITYSDK_OFFSET(0xD55A5E0)
#define AMAZON_UTIL_LOGGINGCONFIG_GET_LOGRESPONSESSIZELIMIT_OFFSET UNITYSDK_OFFSET(0xD55A880)
#define AMAZON_UTIL_LOGGINGCONFIG_GET_LOGRESPONSES_OFFSET UNITYSDK_OFFSET(0xD55A8B0)
#define AMAZON_UTIL_LOGGINGCONFIG_GET_LOGTO_OFFSET UNITYSDK_OFFSET(0xD55A610)
#define AMAZON_UTIL_LOGGINGCONFIG_SET_LOGMETRICSCUSTOMFORMATTER_OFFSET UNITYSDK_OFFSET(0xD55A8D0)
#define AMAZON_UTIL_LOGGINGCONFIG_SET_LOGMETRICSFORMAT_OFFSET UNITYSDK_OFFSET(0xD55A890)
#define AMAZON_UTIL_LOGGINGCONFIG_SET_LOGMETRICS_OFFSET UNITYSDK_OFFSET(0xD55A870)
#define AMAZON_UTIL_LOGGINGCONFIG_SET_LOGRESPONSESSIZELIMIT_OFFSET UNITYSDK_OFFSET(0xD55A8C0)
#define AMAZON_UTIL_LOGGINGCONFIG_SET_LOGRESPONSES_OFFSET UNITYSDK_OFFSET(0xD55A8A0)
#define AMAZON_UTIL_LOGGINGCONFIG_SET_LOGTO_OFFSET UNITYSDK_OFFSET(0xD55A780)
#define AMAZON_UTIL_LOGGINGCONFIG__CCTOR_OFFSET UNITYSDK_OFFSET(0xD55A5D0)
#define AMAZON_UTIL_LOGGINGCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xD55A620)

namespace Amazon::Util
{
	inline static constexpr unsigned int LoggingConfig_TypeDefinitionIndex = 40838;

	class LoggingConfig : public ::System::Object
	{
	public:
		static ::System::Int32* StaticGet_DefaultLogResponsesSizeLimit()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(LoggingConfig_TypeDefinitionIndex)->GetStaticField(0x170, 1);
		}
		::Amazon::Runtime::IMetricsFormatter* _LogMetricsCustomFormatter_k__BackingField; // 0x10
		::Amazon::LoggingOptions _logTo; // 0x18
		::System::Boolean _LogMetrics_k__BackingField; // 0x1C
		::System::Byte _padding0[0x3];
		::System::Int32 _LogResponsesSizeLimit_k__BackingField; // 0x20
		::Amazon::LogMetricsFormatOption _LogMetricsFormat_k__BackingField; // 0x24
		::Amazon::ResponseLoggingOption _LogResponses_k__BackingField; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_UTIL_LOGGINGCONFIG__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_LOGGINGCONFIG__CTOR_OFFSET))(this);
		}

		::System::Boolean get_LogMetrics()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_LOGGINGCONFIG_GET_LOGMETRICS_OFFSET))(this);
		}

		::Amazon::Runtime::IMetricsFormatter* get_LogMetricsCustomFormatter()
		{
			return ((::Amazon::Runtime::IMetricsFormatter*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_LOGGINGCONFIG_GET_LOGMETRICSCUSTOMFORMATTER_OFFSET))(this);
		}

		::Amazon::LogMetricsFormatOption get_LogMetricsFormat()
		{
			return ((::Amazon::LogMetricsFormatOption(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_LOGGINGCONFIG_GET_LOGMETRICSFORMAT_OFFSET))(this);
		}

		::Amazon::LoggingOptions get_LogTo()
		{
			return ((::Amazon::LoggingOptions(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_LOGGINGCONFIG_GET_LOGTO_OFFSET))(this);
		}

		::System::Void set_LogMetrics(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_UTIL_LOGGINGCONFIG_SET_LOGMETRICS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_LogResponsesSizeLimit()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_LOGGINGCONFIG_GET_LOGRESPONSESSIZELIMIT_OFFSET))(this);
		}

		::System::Void set_LogMetricsFormat(::Amazon::LogMetricsFormatOption E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::LogMetricsFormatOption))((::PBYTE)hIl2Cpp + AMAZON_UTIL_LOGGINGCONFIG_SET_LOGMETRICSFORMAT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_LogResponses(::Amazon::ResponseLoggingOption E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::ResponseLoggingOption))((::PBYTE)hIl2Cpp + AMAZON_UTIL_LOGGINGCONFIG_SET_LOGRESPONSES_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_LogTo(::Amazon::LoggingOptions E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::LoggingOptions))((::PBYTE)hIl2Cpp + AMAZON_UTIL_LOGGINGCONFIG_SET_LOGTO_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::ResponseLoggingOption get_LogResponses()
		{
			return ((::Amazon::ResponseLoggingOption(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_LOGGINGCONFIG_GET_LOGRESPONSES_OFFSET))(this);
		}

		::System::Void set_LogResponsesSizeLimit(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_UTIL_LOGGINGCONFIG_SET_LOGRESPONSESSIZELIMIT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_LogMetricsCustomFormatter(::Amazon::Runtime::IMetricsFormatter* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::IMetricsFormatter*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_LOGGINGCONFIG_SET_LOGMETRICSCUSTOMFORMATTER_OFFSET))(this, E195662459BB85EA);
		}
	};
}
