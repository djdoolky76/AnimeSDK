#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder_1.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }
namespace System::Threading { class CancellationTokenSource; }
namespace System::Threading::Tasks { class Task; }

#define SYSTEM_NET_SERVICEPOINTSCHEDULER__WAITASYNC_D__46_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x14AFCBA0)
#define SYSTEM_NET_SERVICEPOINTSCHEDULER__WAITASYNC_D__46_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x14AFD210)

namespace System::Net
{
	inline static constexpr unsigned int ServicePointScheduler__WaitAsync_d__46_TypeDefinitionIndex = 50617;

	struct alignas(8) ServicePointScheduler__WaitAsync_d__46
	{
		::System::Threading::Tasks::Task* workerTask; // 0x10
		::System::Threading::Tasks::Task* _timeoutTask_5__3; // 0x18
		::System::Object* __u__1; // 0x20
		::System::Byte _padding0[0x8];
		::System::Threading::CancellationTokenSource* _cts_5__2; // 0x30
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<::System::Boolean> __t__builder; // 0x38
		::System::Byte _padding1[0x10];
		::System::Int32 __1__state; // 0x50
		::System::Int32 millisecondTimeout; // 0x54

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_SERVICEPOINTSCHEDULER__WAITASYNC_D__46_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + SYSTEM_NET_SERVICEPOINTSCHEDULER__WAITASYNC_D__46_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
