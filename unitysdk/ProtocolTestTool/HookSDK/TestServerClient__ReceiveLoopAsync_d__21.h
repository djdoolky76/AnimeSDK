#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder.h"
#include "unitysdk/System/Runtime/CompilerServices/TaskAwaiter.h"
#include "unitysdk/System/Runtime/CompilerServices/TaskAwaiter_1.h"
#include "unitysdk/System/ValueType.h"

namespace ProtocolTestTool::HookSDK { class TestServerClient; }
namespace System::Net::WebSockets { class WebSocketReceiveResult; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define PROTOCOLTESTTOOL_HOOKSDK_TESTSERVERCLIENT__RECEIVELOOPASYNC_D__21_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x8B502C0)
#define PROTOCOLTESTTOOL_HOOKSDK_TESTSERVERCLIENT__RECEIVELOOPASYNC_D__21_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x8B50CE0)

namespace ProtocolTestTool::HookSDK
{
	inline static constexpr unsigned int TestServerClient__ReceiveLoopAsync_d__21_TypeDefinitionIndex = 20534;

	struct alignas(8) TestServerClient__ReceiveLoopAsync_d__21
	{
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder __t__builder; // 0x10
		::System::Runtime::CompilerServices::TaskAwaiter __u__2; // 0x28
		::System::Runtime::CompilerServices::TaskAwaiter_1<::System::Net::WebSockets::WebSocketReceiveResult*> __u__1; // 0x30
		::Il2CppArray<::System::Byte>* _buffer_5__2; // 0x38
		::ProtocolTestTool::HookSDK::TestServerClient* __4__this; // 0x40
		::System::Int32 __1__state; // 0x48

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOCOLTESTTOOL_HOOKSDK_TESTSERVERCLIENT__RECEIVELOOPASYNC_D__21_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + PROTOCOLTESTTOOL_HOOKSDK_TESTSERVERCLIENT__RECEIVELOOPASYNC_D__21_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
