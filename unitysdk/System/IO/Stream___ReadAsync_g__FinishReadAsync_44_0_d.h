#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncValueTaskMethodBuilder_1.h"
#include "unitysdk/System/Memory_1.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }
namespace System::Threading::Tasks { template <typename T> class Task_1; }

#define SYSTEM_IO_STREAM___READASYNC_G__FINISHREADASYNC_44_0_D_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x142A2770)
#define SYSTEM_IO_STREAM___READASYNC_G__FINISHREADASYNC_44_0_D_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x142A2C00)

namespace System::IO
{
	inline static constexpr unsigned int Stream___ReadAsync_g__FinishReadAsync_44_0_d_TypeDefinitionIndex = 42653;

	struct alignas(8) Stream___ReadAsync_g__FinishReadAsync_44_0_d
	{
		::System::Memory_1<::System::Byte> localDestination; // 0x10
		::System::Byte _padding0[0x8];
		::Il2CppArray<::System::Byte>* localBuffer; // 0x20
		::System::Threading::Tasks::Task_1<::System::Int32>* readTask; // 0x28
		::System::Runtime::CompilerServices::AsyncValueTaskMethodBuilder_1<::System::Int32> __t__builder; // 0x30
		::System::Byte _padding1[0x18];
		::System::Object* __u__1; // 0x50
		::System::Byte _padding2[0x8];
		::System::Int32 __1__state; // 0x60

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAM___READASYNC_G__FINISHREADASYNC_44_0_D_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAM___READASYNC_G__FINISHREADASYNC_44_0_D_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
