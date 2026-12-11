#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define PROTOCOLTESTTOOL_HOOKSDK_CONFIG_HOOKCONFIGFILE__CTOR_OFFSET UNITYSDK_OFFSET(0xB7F7F80)

namespace ProtocolTestTool::HookSDK::Config
{
	inline static constexpr unsigned int HookConfigFile_TypeDefinitionIndex = 8991;

	class HookConfigFile : public ::System::Object
	{
	public:
		::System::String* serverUrl; // 0x10
		::System::Nullable_1<::System::Boolean> autoReconnect; // 0x18
		::System::Nullable_1<::System::Int32> reconnectInterval; // 0x1C
		::System::Nullable_1<::System::Int32> heartbeatInterval; // 0x24
		::System::Nullable_1<::System::Boolean> verboseLogging; // 0x2C
		::System::String* clientId; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOCOLTESTTOOL_HOOKSDK_CONFIG_HOOKCONFIGFILE__CTOR_OFFSET))(this);
		}
	};
}
