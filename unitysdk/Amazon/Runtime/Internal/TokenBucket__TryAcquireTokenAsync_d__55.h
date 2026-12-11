#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder_1.h"
#include "unitysdk/System/Runtime/CompilerServices/ConfiguredTaskAwaitable_ConfiguredTaskAwaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

namespace Amazon::Runtime::Internal { class TokenBucket; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define AMAZON_RUNTIME_INTERNAL_TOKENBUCKET__TRYACQUIRETOKENASYNC_D__55_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xD614B00)
#define AMAZON_RUNTIME_INTERNAL_TOKENBUCKET__TRYACQUIRETOKENASYNC_D__55_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0xD614D70)

namespace Amazon::Runtime::Internal
{
	inline static constexpr unsigned int TokenBucket__TryAcquireTokenAsync_d__55_TypeDefinitionIndex = 41388;

	struct alignas(8) TokenBucket__TryAcquireTokenAsync_d__55
	{
		::System::Runtime::CompilerServices::ConfiguredTaskAwaitable_ConfiguredTaskAwaiter __u__1; // 0x10
		::Amazon::Runtime::Internal::TokenBucket* __4__this; // 0x20
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<::System::Boolean> __t__builder; // 0x28
		::System::Byte _padding0[0x10];
		::System::Threading::CancellationToken cancellationToken; // 0x40
		::System::Double amount; // 0x48
		::System::Boolean failFast; // 0x50
		::System::Byte _padding1[0x3];
		::System::Int32 __1__state; // 0x54
		::System::Int32 _attempt_5__2; // 0x58

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TOKENBUCKET__TRYACQUIRETOKENASYNC_D__55_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TOKENBUCKET__TRYACQUIRETOKENASYNC_D__55_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
