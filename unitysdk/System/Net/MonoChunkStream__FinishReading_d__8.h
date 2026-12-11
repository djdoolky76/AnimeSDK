#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder.h"
#include "unitysdk/System/Runtime/CompilerServices/ConfiguredTaskAwaitable_ConfiguredTaskAwaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System::Net { class MonoChunkStream; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define SYSTEM_NET_MONOCHUNKSTREAM__FINISHREADING_D__8_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1465A4F0)
#define SYSTEM_NET_MONOCHUNKSTREAM__FINISHREADING_D__8_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x1465AC80)

namespace System::Net
{
	inline static constexpr unsigned int MonoChunkStream__FinishReading_d__8_TypeDefinitionIndex = 49757;

	struct alignas(8) MonoChunkStream__FinishReading_d__8
	{
		::System::Object* __u__2; // 0x10
		::System::Byte _padding0[0x8];
		::System::Net::MonoChunkStream* __4__this; // 0x20
		::Il2CppArray<::System::Byte>* _buffer_5__2; // 0x28
		::System::Threading::CancellationToken cancellationToken; // 0x30
		::System::Runtime::CompilerServices::ConfiguredTaskAwaitable_ConfiguredTaskAwaiter __u__1; // 0x38
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder __t__builder; // 0x48
		::System::Int32 __1__state; // 0x60

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_MONOCHUNKSTREAM__FINISHREADING_D__8_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + SYSTEM_NET_MONOCHUNKSTREAM__FINISHREADING_D__8_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
