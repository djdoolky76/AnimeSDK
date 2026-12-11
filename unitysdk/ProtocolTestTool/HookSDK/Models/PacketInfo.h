#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ProtocolTestTool/HookSDK/Models/PacketDirection.h"
#include "unitysdk/System/DateTime.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define PROTOCOLTESTTOOL_HOOKSDK_MODELS_PACKETINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xB0A1390)

namespace ProtocolTestTool::HookSDK::Models
{
	inline static constexpr unsigned int PacketInfo_TypeDefinitionIndex = 6128;

	class PacketInfo : public ::System::Object
	{
	public:
		::System::String* id; // 0x10
		::System::String* clientId; // 0x18
		::System::Int32 cmdId; // 0x20
		::System::Byte _padding0[0x4];
		::System::String* cmdName; // 0x28
		::System::UInt32 rpcId; // 0x30
		::System::UInt32 sequenceId; // 0x34
		::ProtocolTestTool::HookSDK::Models::PacketDirection direction; // 0x38
		::System::Byte _padding1[0x4];
		::System::DateTime timestamp; // 0x40
		::System::String* headJson; // 0x48
		::System::String* bodyHex; // 0x50
		::System::String* bodyJson; // 0x58
		::System::Int32 bodyLength; // 0x60
		::System::Boolean isMocked; // 0x64
		::System::Boolean isToolSent; // 0x65

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOCOLTESTTOOL_HOOKSDK_MODELS_PACKETINFO__CTOR_OFFSET))(this);
		}
	};
}
