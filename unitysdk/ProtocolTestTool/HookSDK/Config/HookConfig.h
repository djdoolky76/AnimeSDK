#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define PROTOCOLTESTTOOL_HOOKSDK_CONFIG_HOOKCONFIG_GETCONFIGPATH_OFFSET UNITYSDK_OFFSET(0xB805A40)
#define PROTOCOLTESTTOOL_HOOKSDK_CONFIG_HOOKCONFIG_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xB805B30)
#define PROTOCOLTESTTOOL_HOOKSDK_CONFIG_HOOKCONFIG_LOADFROMCONFIGFILE_OFFSET UNITYSDK_OFFSET(0xB805BC0)
#define PROTOCOLTESTTOOL_HOOKSDK_CONFIG_HOOKCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xB805B90)

namespace ProtocolTestTool::HookSDK::Config
{
	inline static constexpr unsigned int HookConfig_TypeDefinitionIndex = 9018;

	class HookConfig : public ::System::Object
	{
	public:
		static ::ProtocolTestTool::HookSDK::Config::HookConfig** StaticGet__instance()
		{
			return (::ProtocolTestTool::HookSDK::Config::HookConfig**)Il2CppClass::FromTypeDefinitionIndex(HookConfig_TypeDefinitionIndex)->GetStaticField(0xC9C0, 2);
		}
		::System::String* serverUrl; // 0x10
		::System::String* clientId; // 0x18
		::System::Int32 reconnectInterval; // 0x20
		::System::Boolean autoReconnect; // 0x24
		::System::Boolean isEnabled; // 0x25
		::System::Boolean verboseLogging; // 0x26
		::System::Byte _padding0[0x1];
		::System::Int32 heartbeatInterval; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOCOLTESTTOOL_HOOKSDK_CONFIG_HOOKCONFIG__CTOR_OFFSET))(this);
		}

		static ::System::String* GetConfigPath()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + PROTOCOLTESTTOOL_HOOKSDK_CONFIG_HOOKCONFIG_GETCONFIGPATH_OFFSET))();
		}

		static ::ProtocolTestTool::HookSDK::Config::HookConfig* get_Instance()
		{
			return ((::ProtocolTestTool::HookSDK::Config::HookConfig*(*)())((::PBYTE)hIl2Cpp + PROTOCOLTESTTOOL_HOOKSDK_CONFIG_HOOKCONFIG_GET_INSTANCE_OFFSET))();
		}

		::System::Void LoadFromConfigFile()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOCOLTESTTOOL_HOOKSDK_CONFIG_HOOKCONFIG_LOADFROMCONFIGFILE_OFFSET))(this);
		}
	};
}
