#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder.h"
#include "unitysdk/System/Runtime/CompilerServices/ConfiguredTaskAwaitable_ConfiguredTaskAwaiter.h"
#include "unitysdk/System/ValueType.h"

namespace Amazon::Runtime { class IExecutionContext; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define AMAZON_S3_INTERNAL_S3EXPRESS_S3EXPRESSPRESIGNER__PREINVOKEASYNC_D__6_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xD750D00)
#define AMAZON_S3_INTERNAL_S3EXPRESS_S3EXPRESSPRESIGNER__PREINVOKEASYNC_D__6_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0xD751250)

namespace Amazon::S3::Internal::S3Express
{
	inline static constexpr unsigned int S3ExpressPreSigner__PreInvokeAsync_d__6_TypeDefinitionIndex = 53504;

	struct alignas(8) S3ExpressPreSigner__PreInvokeAsync_d__6
	{
		::System::Runtime::CompilerServices::ConfiguredTaskAwaitable_ConfiguredTaskAwaiter __u__1; // 0x10
		::Amazon::Runtime::IExecutionContext* executionContext; // 0x20
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder __t__builder; // 0x28
		::System::Int32 __1__state; // 0x40

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_INTERNAL_S3EXPRESS_S3EXPRESSPRESIGNER__PREINVOKEASYNC_D__6_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + AMAZON_S3_INTERNAL_S3EXPRESS_S3EXPRESSPRESIGNER__PREINVOKEASYNC_D__6_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
