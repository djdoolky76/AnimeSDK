#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder_1.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }
namespace System::Threading { class CancellationTokenSource; }
namespace System::Threading { class SemaphoreSlim; }
namespace System::Threading { class SemaphoreSlim_TaskNode; }

#define SYSTEM_THREADING_SEMAPHORESLIM__WAITUNTILCOUNTORTIMEOUTASYNC_D__32_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1435A4F0)
#define SYSTEM_THREADING_SEMAPHORESLIM__WAITUNTILCOUNTORTIMEOUTASYNC_D__32_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x1435AEB0)

namespace System::Threading
{
	inline static constexpr unsigned int SemaphoreSlim__WaitUntilCountOrTimeoutAsync_d__32_TypeDefinitionIndex = 43097;

	struct alignas(8) SemaphoreSlim__WaitUntilCountOrTimeoutAsync_d__32
	{
		::System::Threading::CancellationTokenSource* _cts_5__2; // 0x10
		::System::Threading::SemaphoreSlim* __4__this; // 0x18
		::System::Threading::SemaphoreSlim_TaskNode* asyncWaiter; // 0x20
		::System::Object* __u__1; // 0x28
		::System::Byte _padding0[0x8];
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<::System::Boolean> __t__builder; // 0x38
		::System::Byte _padding1[0x10];
		::System::Object* __u__2; // 0x50
		::System::Byte _padding2[0x8];
		::System::Threading::CancellationToken cancellationToken; // 0x60
		::System::Object* __7__wrap2; // 0x68
		::System::Int32 millisecondsTimeout; // 0x70
		::System::Int32 __1__state; // 0x74

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_SEMAPHORESLIM__WAITUNTILCOUNTORTIMEOUTASYNC_D__32_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_SEMAPHORESLIM__WAITUNTILCOUNTORTIMEOUTASYNC_D__32_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
