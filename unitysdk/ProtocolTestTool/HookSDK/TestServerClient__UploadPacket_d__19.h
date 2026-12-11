#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncVoidMethodBuilder.h"
#include "unitysdk/System/Runtime/CompilerServices/TaskAwaiter.h"
#include "unitysdk/System/ValueType.h"

namespace ProtocolTestTool::HookSDK { class TestServerClient; }
namespace ProtocolTestTool::HookSDK::Models { class PacketInfo; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define PROTOCOLTESTTOOL_HOOKSDK_TESTSERVERCLIENT__UPLOADPACKET_D__19_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x8B512C0)
#define PROTOCOLTESTTOOL_HOOKSDK_TESTSERVERCLIENT__UPLOADPACKET_D__19_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x8B51810)

namespace ProtocolTestTool::HookSDK
{
	inline static constexpr unsigned int TestServerClient__UploadPacket_d__19_TypeDefinitionIndex = 20536;

	struct alignas(8) TestServerClient__UploadPacket_d__19
	{
		::ProtocolTestTool::HookSDK::Models::PacketInfo* packetInfo; // 0x10
		::ProtocolTestTool::HookSDK::TestServerClient* __4__this; // 0x18
		::System::Runtime::CompilerServices::TaskAwaiter __u__1; // 0x20
		::System::Runtime::CompilerServices::AsyncVoidMethodBuilder __t__builder; // 0x28
		::System::Int32 __1__state; // 0x48

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOCOLTESTTOOL_HOOKSDK_TESTSERVERCLIENT__UPLOADPACKET_D__19_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + PROTOCOLTESTTOOL_HOOKSDK_TESTSERVERCLIENT__UPLOADPACKET_D__19_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
