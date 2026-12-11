#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder.h"
#include "unitysdk/System/Runtime/CompilerServices/TaskAwaiter.h"
#include "unitysdk/System/Runtime/CompilerServices/TaskAwaiter_1.h"
#include "unitysdk/System/ValueType.h"

namespace ProtocolTestTool::HookSDK { class HookSDKManager; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define PROTOCOLTESTTOOL_HOOKSDK_HOOKSDKMANAGER__RECONNECTASYNC_D__21_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xBB7BA80)
#define PROTOCOLTESTTOOL_HOOKSDK_HOOKSDKMANAGER__RECONNECTASYNC_D__21_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0xBB7BF90)

namespace ProtocolTestTool::HookSDK
{
	inline static constexpr unsigned int HookSDKManager__ReconnectAsync_d__21_TypeDefinitionIndex = 10092;

	struct alignas(8) HookSDKManager__ReconnectAsync_d__21
	{
		::ProtocolTestTool::HookSDK::HookSDKManager* __4__this; // 0x10
		::System::Runtime::CompilerServices::TaskAwaiter __u__1; // 0x18
		::System::Runtime::CompilerServices::TaskAwaiter_1<::System::Boolean> __u__2; // 0x20
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder __t__builder; // 0x28
		::System::Int32 __1__state; // 0x40

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOCOLTESTTOOL_HOOKSDK_HOOKSDKMANAGER__RECONNECTASYNC_D__21_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + PROTOCOLTESTTOOL_HOOKSDK_HOOKSDKMANAGER__RECONNECTASYNC_D__21_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
