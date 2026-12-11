#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder.h"
#include "unitysdk/System/Runtime/CompilerServices/TaskAwaiter.h"
#include "unitysdk/System/ValueType.h"

namespace ProtocolTestTool::HookSDK { class TestServerClient; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define PROTOCOLTESTTOOL_HOOKSDK_TESTSERVERCLIENT__HEARTBEATLOOPASYNC_D__24_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x8B4F8B0)
#define PROTOCOLTESTTOOL_HOOKSDK_TESTSERVERCLIENT__HEARTBEATLOOPASYNC_D__24_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x8B50260)

namespace ProtocolTestTool::HookSDK
{
	inline static constexpr unsigned int TestServerClient__HeartbeatLoopAsync_d__24_TypeDefinitionIndex = 20533;

	struct alignas(8) TestServerClient__HeartbeatLoopAsync_d__24
	{
		::ProtocolTestTool::HookSDK::TestServerClient* __4__this; // 0x10
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder __t__builder; // 0x18
		::System::Runtime::CompilerServices::TaskAwaiter __u__1; // 0x30
		::System::Int32 __1__state; // 0x38
		::System::Int32 _interval_5__2; // 0x3C

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOCOLTESTTOOL_HOOKSDK_TESTSERVERCLIENT__HEARTBEATLOOPASYNC_D__24_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + PROTOCOLTESTTOOL_HOOKSDK_TESTSERVERCLIENT__HEARTBEATLOOPASYNC_D__24_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
