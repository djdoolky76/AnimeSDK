#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder.h"
#include "unitysdk/System/Runtime/CompilerServices/ConfiguredValueTaskAwaitable_ConfiguredValueTaskAwaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System::IO { class Stream; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define SYSTEM_IO_STREAM__COPYTOASYNCINTERNAL_D__28_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x142A18C0)
#define SYSTEM_IO_STREAM__COPYTOASYNCINTERNAL_D__28_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x142A2300)

namespace System::IO
{
	inline static constexpr unsigned int Stream__CopyToAsyncInternal_d__28_TypeDefinitionIndex = 42651;

	struct alignas(8) Stream__CopyToAsyncInternal_d__28
	{
		::System::IO::Stream* destination; // 0x10
		::System::Object* __u__1; // 0x18
		::System::Byte _padding0[0x8];
		::Il2CppArray<::System::Byte>* _buffer_5__2; // 0x28
		::System::Runtime::CompilerServices::ConfiguredValueTaskAwaitable_ConfiguredValueTaskAwaiter __u__2; // 0x30
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder __t__builder; // 0x40
		::System::IO::Stream* __4__this; // 0x58
		::System::Threading::CancellationToken cancellationToken; // 0x60
		::System::Int32 __1__state; // 0x68
		::System::Int32 bufferSize; // 0x6C

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAM__COPYTOASYNCINTERNAL_D__28_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAM__COPYTOASYNCINTERNAL_D__28_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
