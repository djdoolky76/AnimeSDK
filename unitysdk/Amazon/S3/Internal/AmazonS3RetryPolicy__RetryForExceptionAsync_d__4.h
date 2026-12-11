#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder_1.h"
#include "unitysdk/System/ValueType.h"

namespace Amazon::Runtime { class IExecutionContext; }
namespace Amazon::S3::Internal { class AmazonS3RetryPolicy; }
namespace System { class Exception; }
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define AMAZON_S3_INTERNAL_AMAZONS3RETRYPOLICY__RETRYFOREXCEPTIONASYNC_D__4_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xD78D720)
#define AMAZON_S3_INTERNAL_AMAZONS3RETRYPOLICY__RETRYFOREXCEPTIONASYNC_D__4_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0xD78DA90)

namespace Amazon::S3::Internal
{
	inline static constexpr unsigned int AmazonS3RetryPolicy__RetryForExceptionAsync_d__4_TypeDefinitionIndex = 53695;

	struct alignas(8) AmazonS3RetryPolicy__RetryForExceptionAsync_d__4
	{
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<::System::Boolean> __t__builder; // 0x10
		::System::Byte _padding0[0x10];
		::System::Exception* exception; // 0x28
		::Amazon::S3::Internal::AmazonS3RetryPolicy* __4__this; // 0x30
		::Amazon::Runtime::IExecutionContext* executionContext; // 0x38
		::System::Object* __u__1; // 0x40
		::System::Byte _padding1[0x8];
		::System::Int32 __1__state; // 0x50

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_INTERNAL_AMAZONS3RETRYPOLICY__RETRYFOREXCEPTIONASYNC_D__4_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + AMAZON_S3_INTERNAL_AMAZONS3RETRYPOLICY__RETRYFOREXCEPTIONASYNC_D__4_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
