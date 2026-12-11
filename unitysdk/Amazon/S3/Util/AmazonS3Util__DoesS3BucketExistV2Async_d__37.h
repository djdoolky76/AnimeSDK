#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder_1.h"
#include "unitysdk/System/ValueType.h"

namespace Amazon::S3 { class IAmazonS3; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define AMAZON_S3_UTIL_AMAZONS3UTIL__DOESS3BUCKETEXISTV2ASYNC_D__37_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xD78B420)
#define AMAZON_S3_UTIL_AMAZONS3UTIL__DOESS3BUCKETEXISTV2ASYNC_D__37_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0xD78B920)

namespace Amazon::S3::Util
{
	inline static constexpr unsigned int AmazonS3Util__DoesS3BucketExistV2Async_d__37_TypeDefinitionIndex = 53688;

	struct alignas(8) AmazonS3Util__DoesS3BucketExistV2Async_d__37
	{
		::Amazon::S3::IAmazonS3* s3Client; // 0x10
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<::System::Boolean> __t__builder; // 0x18
		::System::Byte _padding0[0x10];
		::System::String* bucketName; // 0x30
		::System::Object* __u__1; // 0x38
		::System::Byte _padding1[0x8];
		::System::Int32 __1__state; // 0x48

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_AMAZONS3UTIL__DOESS3BUCKETEXISTV2ASYNC_D__37_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_AMAZONS3UTIL__DOESS3BUCKETEXISTV2ASYNC_D__37_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
