#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder.h"
#include "unitysdk/System/Runtime/CompilerServices/ConfiguredTaskAwaitable_ConfiguredTaskAwaiter.h"
#include "unitysdk/System/ValueType.h"

namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }
namespace System::Threading::Tasks { class Task; }

#define SYSTEM_IO_STREAM__FINISHWRITEASYNC_D__57_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x142A2360)
#define SYSTEM_IO_STREAM__FINISHWRITEASYNC_D__57_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x142A2710)

namespace System::IO
{
	inline static constexpr unsigned int Stream__FinishWriteAsync_d__57_TypeDefinitionIndex = 42652;

	struct alignas(8) Stream__FinishWriteAsync_d__57
	{
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder __t__builder; // 0x10
		::System::Runtime::CompilerServices::ConfiguredTaskAwaitable_ConfiguredTaskAwaiter __u__1; // 0x28
		::Il2CppArray<::System::Byte>* localBuffer; // 0x38
		::System::Threading::Tasks::Task* writeTask; // 0x40
		::System::Int32 __1__state; // 0x48

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAM__FINISHWRITEASYNC_D__57_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAM__FINISHWRITEASYNC_D__57_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
