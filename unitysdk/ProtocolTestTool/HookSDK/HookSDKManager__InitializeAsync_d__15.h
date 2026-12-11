#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder_1.h"
#include "unitysdk/System/Runtime/CompilerServices/TaskAwaiter_1.h"
#include "unitysdk/System/ValueType.h"

class E34A69A088F0FC5A;
namespace ProtocolTestTool::HookSDK { class HookSDKManager; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define PROTOCOLTESTTOOL_HOOKSDK_HOOKSDKMANAGER__INITIALIZEASYNC_D__15_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xBB7B390)
#define PROTOCOLTESTTOOL_HOOKSDK_HOOKSDKMANAGER__INITIALIZEASYNC_D__15_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0xBB7BA40)

namespace ProtocolTestTool::HookSDK
{
	inline static constexpr unsigned int HookSDKManager__InitializeAsync_d__15_TypeDefinitionIndex = 10091;

	struct alignas(8) HookSDKManager__InitializeAsync_d__15
	{
		::ProtocolTestTool::HookSDK::HookSDKManager* __4__this; // 0x10
		::E34A69A088F0FC5A* kcpClient; // 0x18
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<::System::Boolean> __t__builder; // 0x20
		::System::Byte _padding0[0x10];
		::System::Runtime::CompilerServices::TaskAwaiter_1<::System::Boolean> __u__1; // 0x38
		::System::Int32 __1__state; // 0x40

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOCOLTESTTOOL_HOOKSDK_HOOKSDKMANAGER__INITIALIZEASYNC_D__15_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + PROTOCOLTESTTOOL_HOOKSDK_HOOKSDKMANAGER__INITIALIZEASYNC_D__15_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
