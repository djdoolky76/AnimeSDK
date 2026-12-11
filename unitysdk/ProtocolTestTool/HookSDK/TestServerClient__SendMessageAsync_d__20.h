#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder.h"
#include "unitysdk/System/Runtime/CompilerServices/TaskAwaiter.h"
#include "unitysdk/System/ValueType.h"

namespace ProtocolTestTool::HookSDK { class TestServerClient; }
namespace System { class String; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define PROTOCOLTESTTOOL_HOOKSDK_TESTSERVERCLIENT__SENDMESSAGEASYNC_D__20_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x8B50D40)
#define PROTOCOLTESTTOOL_HOOKSDK_TESTSERVERCLIENT__SENDMESSAGEASYNC_D__20_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x8B51260)

namespace ProtocolTestTool::HookSDK
{
	inline static constexpr unsigned int TestServerClient__SendMessageAsync_d__20_TypeDefinitionIndex = 20535;

	struct alignas(8) TestServerClient__SendMessageAsync_d__20
	{
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder __t__builder; // 0x10
		::System::String* message; // 0x28
		::ProtocolTestTool::HookSDK::TestServerClient* __4__this; // 0x30
		::System::Runtime::CompilerServices::TaskAwaiter __u__1; // 0x38
		::System::Int32 __1__state; // 0x40

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOCOLTESTTOOL_HOOKSDK_TESTSERVERCLIENT__SENDMESSAGEASYNC_D__20_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + PROTOCOLTESTTOOL_HOOKSDK_TESTSERVERCLIENT__SENDMESSAGEASYNC_D__20_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
