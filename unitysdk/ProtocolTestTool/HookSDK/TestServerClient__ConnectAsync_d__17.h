#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder_1.h"
#include "unitysdk/System/Runtime/CompilerServices/TaskAwaiter.h"
#include "unitysdk/System/ValueType.h"

namespace ProtocolTestTool::HookSDK { class TestServerClient; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define PROTOCOLTESTTOOL_HOOKSDK_TESTSERVERCLIENT__CONNECTASYNC_D__17_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x8B4EA10)
#define PROTOCOLTESTTOOL_HOOKSDK_TESTSERVERCLIENT__CONNECTASYNC_D__17_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x8B4F290)

namespace ProtocolTestTool::HookSDK
{
	inline static constexpr unsigned int TestServerClient__ConnectAsync_d__17_TypeDefinitionIndex = 20531;

	struct alignas(8) TestServerClient__ConnectAsync_d__17
	{
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<::System::Boolean> __t__builder; // 0x10
		::System::Byte _padding0[0x10];
		::System::Runtime::CompilerServices::TaskAwaiter __u__1; // 0x28
		::ProtocolTestTool::HookSDK::TestServerClient* __4__this; // 0x30
		::System::Int32 __1__state; // 0x38

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOCOLTESTTOOL_HOOKSDK_TESTSERVERCLIENT__CONNECTASYNC_D__17_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + PROTOCOLTESTTOOL_HOOKSDK_TESTSERVERCLIENT__CONNECTASYNC_D__17_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
