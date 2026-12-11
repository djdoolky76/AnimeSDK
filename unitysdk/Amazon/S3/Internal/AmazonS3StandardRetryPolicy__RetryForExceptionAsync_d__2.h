#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder_1.h"
#include "unitysdk/System/ValueType.h"

namespace Amazon::Runtime { class IExecutionContext; }
namespace Amazon::S3::Internal { class AmazonS3StandardRetryPolicy; }
namespace System { class Exception; }
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define AMAZON_S3_INTERNAL_AMAZONS3STANDARDRETRYPOLICY__RETRYFOREXCEPTIONASYNC_D__2_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xD6E69F0)
#define AMAZON_S3_INTERNAL_AMAZONS3STANDARDRETRYPOLICY__RETRYFOREXCEPTIONASYNC_D__2_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0xD6E6D60)

namespace Amazon::S3::Internal
{
	inline static constexpr unsigned int AmazonS3StandardRetryPolicy__RetryForExceptionAsync_d__2_TypeDefinitionIndex = 53297;

	struct alignas(8) AmazonS3StandardRetryPolicy__RetryForExceptionAsync_d__2
	{
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<::System::Boolean> __t__builder; // 0x10
		::System::Byte _padding0[0x10];
		::System::Object* __u__1; // 0x28
		::System::Byte _padding1[0x8];
		::Amazon::Runtime::IExecutionContext* executionContext; // 0x38
		::Amazon::S3::Internal::AmazonS3StandardRetryPolicy* __4__this; // 0x40
		::System::Exception* exception; // 0x48
		::System::Int32 __1__state; // 0x50

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_INTERNAL_AMAZONS3STANDARDRETRYPOLICY__RETRYFOREXCEPTIONASYNC_D__2_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + AMAZON_S3_INTERNAL_AMAZONS3STANDARDRETRYPOLICY__RETRYFOREXCEPTIONASYNC_D__2_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
