#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder_1.h"
#include "unitysdk/System/ValueType.h"

namespace Amazon::Runtime { class IRequestContext; }
namespace Amazon::S3 { class AmazonS3Client; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define AMAZON_S3_UTIL_BUCKETREGIONDETECTOR__GETBUCKETREGIONNOPIPELINEASYNC_D__13_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xD76ECE0)
#define AMAZON_S3_UTIL_BUCKETREGIONDETECTOR__GETBUCKETREGIONNOPIPELINEASYNC_D__13_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0xD76F1D0)

namespace Amazon::S3::Util
{
	inline static constexpr unsigned int BucketRegionDetector__GetBucketRegionNoPipelineAsync_d__13_TypeDefinitionIndex = 53598;

	struct alignas(8) BucketRegionDetector__GetBucketRegionNoPipelineAsync_d__13
	{
		::System::Object* __u__1; // 0x10
		::System::Byte _padding0[0x8];
		::Amazon::S3::AmazonS3Client* _s3Client_5__2; // 0x20
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<::System::String*> __t__builder; // 0x28
		::System::Byte _padding1[0x10];
		::System::String* bucketName; // 0x40
		::Amazon::Runtime::IRequestContext* requestContext; // 0x48
		::System::Int32 __1__state; // 0x50

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_BUCKETREGIONDETECTOR__GETBUCKETREGIONNOPIPELINEASYNC_D__13_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_BUCKETREGIONDETECTOR__GETBUCKETREGIONNOPIPELINEASYNC_D__13_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
