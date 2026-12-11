#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define PROTOCOLTESTTOOL_HOOKSDK_MODELS_COMMANDMESSAGE__CTOR_OFFSET UNITYSDK_OFFSET(0x9C5ACC0)

namespace ProtocolTestTool::HookSDK::Models
{
	inline static constexpr unsigned int CommandMessage_TypeDefinitionIndex = 22635;

	class CommandMessage : public ::System::Object
	{
	public:
		::System::String* type; // 0x10
		::System::Int32 cmdId; // 0x18
		::System::UInt32 rpcId; // 0x1C
		::System::String* bodyData; // 0x20
		::System::String* bodyJson; // 0x28
		::System::String* headJson; // 0x30
		::System::Int32 repeatCount; // 0x38
		::System::Int32 direction; // 0x3C
		::System::Single delayMs; // 0x40
		::System::Single delaySeconds; // 0x44

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOCOLTESTTOOL_HOOKSDK_MODELS_COMMANDMESSAGE__CTOR_OFFSET))(this);
		}
	};
}
