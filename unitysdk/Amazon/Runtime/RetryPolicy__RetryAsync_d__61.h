#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder_1.h"
#include "unitysdk/System/ValueType.h"

namespace Amazon::Runtime { class IExecutionContext; }
namespace Amazon::Runtime { class RetryPolicy; }
namespace System { class Exception; }
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define AMAZON_RUNTIME_RETRYPOLICY__RETRYASYNC_D__61_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xD5A6AC0)
#define AMAZON_RUNTIME_RETRYPOLICY__RETRYASYNC_D__61_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0xD5A6FB0)

namespace Amazon::Runtime
{
	inline static constexpr unsigned int RetryPolicy__RetryAsync_d__61_TypeDefinitionIndex = 41079;

	struct alignas(8) RetryPolicy__RetryAsync_d__61
	{
		::Amazon::Runtime::RetryPolicy* __4__this; // 0x10
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<::System::Boolean> __t__builder; // 0x18
		::System::Byte _padding0[0x10];
		::Amazon::Runtime::IExecutionContext* executionContext; // 0x30
		::System::Object* __u__1; // 0x38
		::System::Byte _padding1[0x8];
		::System::Exception* exception; // 0x48
		::System::Boolean _isClockSkewError_5__3; // 0x50
		::System::Boolean _canRetry_5__2; // 0x51
		::System::Byte _padding2[0x2];
		::System::Int32 __1__state; // 0x54

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_RETRYPOLICY__RETRYASYNC_D__61_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_RETRYPOLICY__RETRYASYNC_D__61_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
