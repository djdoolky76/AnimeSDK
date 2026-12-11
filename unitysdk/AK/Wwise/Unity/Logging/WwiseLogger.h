#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AK/Wwise/Unity/Logging/LogLevel.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define AK_WWISE_UNITY_LOGGING_WWISELOGGER_ERRORFORMAT_OFFSET UNITYSDK_OFFSET(0x6172100)
#define AK_WWISE_UNITY_LOGGING_WWISELOGGER_ERROR_OFFSET UNITYSDK_OFFSET(0x6172090)
#define AK_WWISE_UNITY_LOGGING_WWISELOGGER_FINALIZE_OFFSET UNITYSDK_OFFSET(0x6172110)
#define AK_WWISE_UNITY_LOGGING_WWISELOGGER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x6172020)
#define AK_WWISE_UNITY_LOGGING_WWISELOGGER_GET_LOGLEVEL_OFFSET UNITYSDK_OFFSET(0x6172050)
#define AK_WWISE_UNITY_LOGGING_WWISELOGGER_LOGFORMAT_1_OFFSET UNITYSDK_OFFSET(0x61720C0)
#define AK_WWISE_UNITY_LOGGING_WWISELOGGER_LOGFORMAT_OFFSET UNITYSDK_OFFSET(0x6171EC0)
#define AK_WWISE_UNITY_LOGGING_WWISELOGGER_LOG_1_OFFSET UNITYSDK_OFFSET(0x6171D70)
#define AK_WWISE_UNITY_LOGGING_WWISELOGGER_LOG_OFFSET UNITYSDK_OFFSET(0x6172130)
#define AK_WWISE_UNITY_LOGGING_WWISELOGGER_VERBOSEFORMAT_OFFSET UNITYSDK_OFFSET(0x61720D0)
#define AK_WWISE_UNITY_LOGGING_WWISELOGGER_VERBOSE_OFFSET UNITYSDK_OFFSET(0x6171D60)
#define AK_WWISE_UNITY_LOGGING_WWISELOGGER_VERYVERBOSEFORMAT_OFFSET UNITYSDK_OFFSET(0x61720E0)
#define AK_WWISE_UNITY_LOGGING_WWISELOGGER_VERYVERBOSE_OFFSET UNITYSDK_OFFSET(0x6172080)
#define AK_WWISE_UNITY_LOGGING_WWISELOGGER_WARNINGFORMAT_OFFSET UNITYSDK_OFFSET(0x6172140)
#define AK_WWISE_UNITY_LOGGING_WWISELOGGER_WARNING_OFFSET UNITYSDK_OFFSET(0x61720F0)
#define AK_WWISE_UNITY_LOGGING_WWISELOGGER__CTOR_OFFSET UNITYSDK_OFFSET(0x61720A0)

namespace AK::Wwise::Unity::Logging
{
	inline static constexpr unsigned int WwiseLogger_TypeDefinitionIndex = 61726;

	class WwiseLogger : public ::System::Object
	{
	public:
		static ::AK::Wwise::Unity::Logging::WwiseLogger** StaticGet__msInstance()
		{
			return (::AK::Wwise::Unity::Logging::WwiseLogger**)Il2CppClass::FromTypeDefinitionIndex(WwiseLogger_TypeDefinitionIndex)->GetStaticField(0x158, 2);
		}
		// static const ::System::String* WwiseUnityMessagePrefix; // 0x0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AK_WWISE_UNITY_LOGGING_WWISELOGGER__CTOR_OFFSET))(this);
		}

		static ::System::Void Verbose(::System::String* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + AK_WWISE_UNITY_LOGGING_WWISELOGGER_VERBOSE_OFFSET))(E4F2DCCA5EBA2BCF);
		}

		static ::System::Void LogFormat(::AK::Wwise::Unity::Logging::LogLevel E0F57E2804CF0521, ::System::String* FE25F91B8C8E97FF, ::Il2CppArray<::System::Object*>* B16B01AD73B7A9C7)
		{
			return ((::System::Void(*)(::AK::Wwise::Unity::Logging::LogLevel, ::System::String*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + AK_WWISE_UNITY_LOGGING_WWISELOGGER_LOGFORMAT_OFFSET))(E0F57E2804CF0521, FE25F91B8C8E97FF, B16B01AD73B7A9C7);
		}

		static ::System::Void VeryVerbose(::System::String* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + AK_WWISE_UNITY_LOGGING_WWISELOGGER_VERYVERBOSE_OFFSET))(E4F2DCCA5EBA2BCF);
		}

		static ::System::Void Error(::System::String* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + AK_WWISE_UNITY_LOGGING_WWISELOGGER_ERROR_OFFSET))(E4F2DCCA5EBA2BCF);
		}

		::AK::Wwise::Unity::Logging::LogLevel get_logLevel()
		{
			return ((::AK::Wwise::Unity::Logging::LogLevel(*)(::PVOID))((::PBYTE)hIl2Cpp + AK_WWISE_UNITY_LOGGING_WWISELOGGER_GET_LOGLEVEL_OFFSET))(this);
		}

		static ::AK::Wwise::Unity::Logging::WwiseLogger* get_Instance()
		{
			return ((::AK::Wwise::Unity::Logging::WwiseLogger*(*)())((::PBYTE)hIl2Cpp + AK_WWISE_UNITY_LOGGING_WWISELOGGER_GET_INSTANCE_OFFSET))();
		}

		static ::System::Void LogFormat_1(::System::String* FE25F91B8C8E97FF, ::Il2CppArray<::System::Object*>* B16B01AD73B7A9C7)
		{
			return ((::System::Void(*)(::System::String*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + AK_WWISE_UNITY_LOGGING_WWISELOGGER_LOGFORMAT_1_OFFSET))(FE25F91B8C8E97FF, B16B01AD73B7A9C7);
		}

		static ::System::Void VerboseFormat(::System::String* FE25F91B8C8E97FF, ::Il2CppArray<::System::Object*>* B16B01AD73B7A9C7)
		{
			return ((::System::Void(*)(::System::String*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + AK_WWISE_UNITY_LOGGING_WWISELOGGER_VERBOSEFORMAT_OFFSET))(FE25F91B8C8E97FF, B16B01AD73B7A9C7);
		}

		static ::System::Void VeryVerboseFormat(::System::String* FE25F91B8C8E97FF, ::Il2CppArray<::System::Object*>* B16B01AD73B7A9C7)
		{
			return ((::System::Void(*)(::System::String*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + AK_WWISE_UNITY_LOGGING_WWISELOGGER_VERYVERBOSEFORMAT_OFFSET))(FE25F91B8C8E97FF, B16B01AD73B7A9C7);
		}

		static ::System::Void Warning(::System::String* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + AK_WWISE_UNITY_LOGGING_WWISELOGGER_WARNING_OFFSET))(E4F2DCCA5EBA2BCF);
		}

		static ::System::Void ErrorFormat(::System::String* FE25F91B8C8E97FF, ::Il2CppArray<::System::Object*>* B16B01AD73B7A9C7)
		{
			return ((::System::Void(*)(::System::String*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + AK_WWISE_UNITY_LOGGING_WWISELOGGER_ERRORFORMAT_OFFSET))(FE25F91B8C8E97FF, B16B01AD73B7A9C7);
		}

		::System::Void Finalize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AK_WWISE_UNITY_LOGGING_WWISELOGGER_FINALIZE_OFFSET))(this);
		}

		static ::System::Void Log(::System::String* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + AK_WWISE_UNITY_LOGGING_WWISELOGGER_LOG_OFFSET))(E4F2DCCA5EBA2BCF);
		}

		static ::System::Void WarningFormat(::System::String* FE25F91B8C8E97FF, ::Il2CppArray<::System::Object*>* B16B01AD73B7A9C7)
		{
			return ((::System::Void(*)(::System::String*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + AK_WWISE_UNITY_LOGGING_WWISELOGGER_WARNINGFORMAT_OFFSET))(FE25F91B8C8E97FF, B16B01AD73B7A9C7);
		}

		static ::System::Void Log_1(::AK::Wwise::Unity::Logging::LogLevel E0F57E2804CF0521, ::System::String* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::AK::Wwise::Unity::Logging::LogLevel, ::System::String*))((::PBYTE)hIl2Cpp + AK_WWISE_UNITY_LOGGING_WWISELOGGER_LOG_1_OFFSET))(E0F57E2804CF0521, E4F2DCCA5EBA2BCF);
		}
	};
}
