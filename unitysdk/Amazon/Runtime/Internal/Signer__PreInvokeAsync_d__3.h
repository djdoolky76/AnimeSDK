#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder.h"
#include "unitysdk/System/Runtime/CompilerServices/ConfiguredTaskAwaitable_ConfiguredTaskAwaiter.h"
#include "unitysdk/System/ValueType.h"

namespace Amazon::Runtime { class IExecutionContext; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define AMAZON_RUNTIME_INTERNAL_SIGNER__PREINVOKEASYNC_D__3_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xD5ED450)
#define AMAZON_RUNTIME_INTERNAL_SIGNER__PREINVOKEASYNC_D__3_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0xD5ED960)

namespace Amazon::Runtime::Internal
{
	inline static constexpr unsigned int Signer__PreInvokeAsync_d__3_TypeDefinitionIndex = 41262;

	struct alignas(8) Signer__PreInvokeAsync_d__3
	{
		::System::Runtime::CompilerServices::ConfiguredTaskAwaitable_ConfiguredTaskAwaiter __u__1; // 0x10
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder __t__builder; // 0x20
		::Amazon::Runtime::IExecutionContext* executionContext; // 0x38
		::System::Int32 __1__state; // 0x40

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_SIGNER__PREINVOKEASYNC_D__3_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_SIGNER__PREINVOKEASYNC_D__3_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
