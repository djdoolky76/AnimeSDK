#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace ProtocolTestTool::HookSDK::Models { class PacketInfo; }
namespace System { class String; }

#define PROTOCOLTESTTOOL_HOOKSDK_MODELS_UPLOADPACKETMESSAGE__CTOR_OFFSET UNITYSDK_OFFSET(0xBE28B60)

namespace ProtocolTestTool::HookSDK::Models
{
	inline static constexpr unsigned int UploadPacketMessage_TypeDefinitionIndex = 10869;

	class UploadPacketMessage : public ::System::Object
	{
	public:
		::System::String* type; // 0x10
		::System::String* clientId; // 0x18
		::ProtocolTestTool::HookSDK::Models::PacketInfo* packet; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOCOLTESTTOOL_HOOKSDK_MODELS_UPLOADPACKETMESSAGE__CTOR_OFFSET))(this);
		}
	};
}
