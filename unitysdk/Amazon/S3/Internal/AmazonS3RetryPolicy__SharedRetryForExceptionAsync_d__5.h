#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder_1.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/ValueType.h"

namespace Amazon::Runtime { class IExecutionContext; }
namespace System { class Exception; }
namespace System { class Object; }
namespace System { template <typename T1, typename T2, typename T3> class Func_3; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define AMAZON_S3_INTERNAL_AMAZONS3RETRYPOLICY__SHAREDRETRYFOREXCEPTIONASYNC_D__5_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xD78DAD0)
#define AMAZON_S3_INTERNAL_AMAZONS3RETRYPOLICY__SHAREDRETRYFOREXCEPTIONASYNC_D__5_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0xD78E300)

namespace Amazon::S3::Internal
{
	inline static constexpr unsigned int AmazonS3RetryPolicy__SharedRetryForExceptionAsync_d__5_TypeDefinitionIndex = 53696;

	struct alignas(8) AmazonS3RetryPolicy__SharedRetryForExceptionAsync_d__5
	{
		::System::Func_3<::Amazon::Runtime::IExecutionContext*, ::System::Exception*, ::System::Nullable_1<::System::Boolean>>* retryForExceptionSync; // 0x10
		::Amazon::Runtime::IExecutionContext* executionContext; // 0x18
		::System::Object* __u__1; // 0x20
		::System::Byte _padding0[0x8];
		::System::Exception* exception; // 0x30
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<::System::Boolean> __t__builder; // 0x38
		::System::Byte _padding1[0x10];
		::System::Func_3<::Amazon::Runtime::IExecutionContext*, ::System::Exception*, ::System::Boolean>* baseRetryForException; // 0x50
		::System::Int32 __1__state; // 0x58

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_INTERNAL_AMAZONS3RETRYPOLICY__SHAREDRETRYFOREXCEPTIONASYNC_D__5_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + AMAZON_S3_INTERNAL_AMAZONS3RETRYPOLICY__SHAREDRETRYFOREXCEPTIONASYNC_D__5_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
