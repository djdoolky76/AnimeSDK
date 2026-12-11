#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder.h"
#include "unitysdk/System/Runtime/CompilerServices/TaskAwaiter.h"
#include "unitysdk/System/ValueType.h"

namespace ProtocolTestTool::HookSDK { class TestServerClient; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define PROTOCOLTESTTOOL_HOOKSDK_TESTSERVERCLIENT__DISCONNECTASYNC_D__18_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x8B4F2D0)
#define PROTOCOLTESTTOOL_HOOKSDK_TESTSERVERCLIENT__DISCONNECTASYNC_D__18_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x8B4F850)

namespace ProtocolTestTool::HookSDK
{
	inline static constexpr unsigned int TestServerClient__DisconnectAsync_d__18_TypeDefinitionIndex = 20532;

	struct alignas(8) TestServerClient__DisconnectAsync_d__18
	{
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder __t__builder; // 0x10
		::ProtocolTestTool::HookSDK::TestServerClient* __4__this; // 0x28
		::System::Runtime::CompilerServices::TaskAwaiter __u__1; // 0x30
		::System::Int32 __1__state; // 0x38

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOCOLTESTTOOL_HOOKSDK_TESTSERVERCLIENT__DISCONNECTASYNC_D__18_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + PROTOCOLTESTTOOL_HOOKSDK_TESTSERVERCLIENT__DISCONNECTASYNC_D__18_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
