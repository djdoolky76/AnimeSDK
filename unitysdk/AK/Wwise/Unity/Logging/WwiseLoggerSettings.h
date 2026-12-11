#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AK/Wwise/Unity/Logging/LogLevel.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"

namespace System { class String; }

#define AK_WWISE_UNITY_LOGGING_WWISELOGGERSETTINGS_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x6171AB0)
#define AK_WWISE_UNITY_LOGGING_WWISELOGGERSETTINGS_GET_LOGLEVEL_OFFSET UNITYSDK_OFFSET(0x6171CB0)
#define AK_WWISE_UNITY_LOGGING_WWISELOGGERSETTINGS_GET_WWISERESOURCES_OFFSET UNITYSDK_OFFSET(0x6171D10)
#define AK_WWISE_UNITY_LOGGING_WWISELOGGERSETTINGS_SET_LOGLEVEL_OFFSET UNITYSDK_OFFSET(0x6171D50)
#define AK_WWISE_UNITY_LOGGING_WWISELOGGERSETTINGS__CCTOR_OFFSET UNITYSDK_OFFSET(0x6171CC0)
#define AK_WWISE_UNITY_LOGGING_WWISELOGGERSETTINGS__CTOR_OFFSET UNITYSDK_OFFSET(0x6171D40)

namespace AK::Wwise::Unity::Logging
{
	inline static constexpr unsigned int WwiseLoggerSettings_TypeDefinitionIndex = 61725;

	class WwiseLoggerSettings : public ::UnityEngine::ScriptableObject
	{
	public:
		static ::System::String** StaticGet_path()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(WwiseLoggerSettings_TypeDefinitionIndex)->GetStaticField(0x160, 2);
		}
		static ::AK::Wwise::Unity::Logging::WwiseLoggerSettings** StaticGet__instance()
		{
			return (::AK::Wwise::Unity::Logging::WwiseLoggerSettings**)Il2CppClass::FromTypeDefinitionIndex(WwiseLoggerSettings_TypeDefinitionIndex)->GetStaticField(0x168, 2);
		}
		::AK::Wwise::Unity::Logging::LogLevel m_logLevel; // 0x18

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AK_WWISE_UNITY_LOGGING_WWISELOGGERSETTINGS__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AK_WWISE_UNITY_LOGGING_WWISELOGGERSETTINGS__CTOR_OFFSET))(this);
		}

		static ::AK::Wwise::Unity::Logging::WwiseLoggerSettings* get_Instance()
		{
			return ((::AK::Wwise::Unity::Logging::WwiseLoggerSettings*(*)())((::PBYTE)hIl2Cpp + AK_WWISE_UNITY_LOGGING_WWISELOGGERSETTINGS_GET_INSTANCE_OFFSET))();
		}

		::AK::Wwise::Unity::Logging::LogLevel get_LogLevel()
		{
			return ((::AK::Wwise::Unity::Logging::LogLevel(*)(::PVOID))((::PBYTE)hIl2Cpp + AK_WWISE_UNITY_LOGGING_WWISELOGGERSETTINGS_GET_LOGLEVEL_OFFSET))(this);
		}

		static ::System::String* get_WwiseResources()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + AK_WWISE_UNITY_LOGGING_WWISELOGGERSETTINGS_GET_WWISERESOURCES_OFFSET))();
		}

		::System::Void set_LogLevel(::AK::Wwise::Unity::Logging::LogLevel E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::AK::Wwise::Unity::Logging::LogLevel))((::PBYTE)hIl2Cpp + AK_WWISE_UNITY_LOGGING_WWISELOGGERSETTINGS_SET_LOGLEVEL_OFFSET))(this, E195662459BB85EA);
		}
	};
}
