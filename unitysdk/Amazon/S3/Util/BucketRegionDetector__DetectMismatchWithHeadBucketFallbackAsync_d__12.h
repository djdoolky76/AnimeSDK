#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder_1.h"
#include "unitysdk/System/ValueType.h"

namespace Amazon::Runtime { class AmazonServiceException; }
namespace Amazon::Runtime { class IRequestContext; }
namespace Amazon::S3::Util { class AmazonS3Uri; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define AMAZON_S3_UTIL_BUCKETREGIONDETECTOR__DETECTMISMATCHWITHHEADBUCKETFALLBACKASYNC_D__12_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xD76E880)
#define AMAZON_S3_UTIL_BUCKETREGIONDETECTOR__DETECTMISMATCHWITHHEADBUCKETFALLBACKASYNC_D__12_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0xD76EC80)

namespace Amazon::S3::Util
{
	inline static constexpr unsigned int BucketRegionDetector__DetectMismatchWithHeadBucketFallbackAsync_d__12_TypeDefinitionIndex = 53597;

	struct alignas(8) BucketRegionDetector__DetectMismatchWithHeadBucketFallbackAsync_d__12
	{
		::Amazon::S3::Util::AmazonS3Uri* requestedBucketUri; // 0x10
		::System::Object* __u__1; // 0x18
		::System::Byte _padding0[0x8];
		::Amazon::Runtime::AmazonServiceException* serviceException; // 0x28
		::Amazon::S3::Util::AmazonS3Uri* __7__wrap1; // 0x30
		::Amazon::Runtime::IRequestContext* requestContext; // 0x38
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<::System::String*> __t__builder; // 0x40
		::System::Byte _padding1[0x10];
		::System::Int32 __1__state; // 0x58

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_BUCKETREGIONDETECTOR__DETECTMISMATCHWITHHEADBUCKETFALLBACKASYNC_D__12_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_BUCKETREGIONDETECTOR__DETECTMISMATCHWITHHEADBUCKETFALLBACKASYNC_D__12_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
