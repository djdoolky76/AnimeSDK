#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder_1.h"
#include "unitysdk/System/ValueType.h"

namespace Amazon::S3 { class IAmazonS3; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define AMAZON_S3_UTIL_AMAZONS3UTIL__DOESS3BUCKETEXISTASYNC_D__38_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xD78A860)
#define AMAZON_S3_UTIL_AMAZONS3UTIL__DOESS3BUCKETEXISTASYNC_D__38_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0xD78B3E0)

namespace Amazon::S3::Util
{
	inline static constexpr unsigned int AmazonS3Util__DoesS3BucketExistAsync_d__38_TypeDefinitionIndex = 53687;

	struct alignas(8) AmazonS3Util__DoesS3BucketExistAsync_d__38
	{
		::System::String* bucketName; // 0x10
		::System::Object* __u__1; // 0x18
		::System::Byte _padding0[0x8];
		::Amazon::S3::IAmazonS3* s3Client; // 0x28
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<::System::Boolean> __t__builder; // 0x30
		::System::Byte _padding1[0x10];
		::System::Int32 __1__state; // 0x48

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_AMAZONS3UTIL__DOESS3BUCKETEXISTASYNC_D__38_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_AMAZONS3UTIL__DOESS3BUCKETEXISTASYNC_D__38_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
