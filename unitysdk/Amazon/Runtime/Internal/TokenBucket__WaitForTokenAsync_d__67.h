#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder.h"
#include "unitysdk/System/Runtime/CompilerServices/ConfiguredTaskAwaitable_ConfiguredTaskAwaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define AMAZON_RUNTIME_INTERNAL_TOKENBUCKET__WAITFORTOKENASYNC_D__67_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xD614DB0)
#define AMAZON_RUNTIME_INTERNAL_TOKENBUCKET__WAITFORTOKENASYNC_D__67_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0xD615020)

namespace Amazon::Runtime::Internal
{
	inline static constexpr unsigned int TokenBucket__WaitForTokenAsync_d__67_TypeDefinitionIndex = 41389;

	struct alignas(4) TokenBucket__WaitForTokenAsync_d__67
	{
		::System::Runtime::CompilerServices::ConfiguredTaskAwaitable_ConfiguredTaskAwaiter __u__1; // 0x10
		::System::Threading::CancellationToken cancellationToken; // 0x20
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder __t__builder; // 0x28
		::System::Int32 delayMs; // 0x40
		::System::Int32 __1__state; // 0x44

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TOKENBUCKET__WAITFORTOKENASYNC_D__67_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TOKENBUCKET__WAITFORTOKENASYNC_D__67_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
