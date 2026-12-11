#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

namespace Amazon::S3 { class IAmazonS3; }
namespace Amazon::S3::Model { class KeyVersion; }
namespace Amazon::S3::Model { class ListObjectsV2Request; }
namespace Amazon::S3::Model { class ListObjectsV2Response; }
namespace Amazon::S3::Model { class ListVersionsRequest; }
namespace Amazon::S3::Model { class ListVersionsResponse; }
namespace Amazon::S3::Util { class S3DeleteBucketWithObjectsOptions; }
namespace Amazon::S3::Util { class S3DeleteBucketWithObjectsUpdate; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define AMAZON_S3_UTIL_AMAZONS3UTIL__DELETES3BUCKETWITHOBJECTSINTERNALASYNC_D__45_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xD7891C0)
#define AMAZON_S3_UTIL_AMAZONS3UTIL__DELETES3BUCKETWITHOBJECTSINTERNALASYNC_D__45_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0xD78A800)

namespace Amazon::S3::Util
{
	inline static constexpr unsigned int AmazonS3Util__DeleteS3BucketWithObjectsInternalAsync_d__45_TypeDefinitionIndex = 53686;

	struct alignas(8) AmazonS3Util__DeleteS3BucketWithObjectsInternalAsync_d__45
	{
		::System::Object* __u__4; // 0x10
		::System::Byte _padding0[0x8];
		::Amazon::S3::Model::ListObjectsV2Response* _listObjectsV2Response_5__5; // 0x20
		::System::Threading::CancellationToken token; // 0x28
		::System::Object* __u__3; // 0x30
		::System::Byte _padding1[0x8];
		::System::String* bucketName; // 0x40
		::System::Object* __7__wrap7; // 0x48
		::Amazon::S3::IAmazonS3* s3Client; // 0x50
		::System::Object* __u__2; // 0x58
		::System::Byte _padding2[0x8];
		::System::Object* __u__1; // 0x68
		::System::Byte _padding3[0x8];
		::System::Action_1<::Amazon::S3::Util::S3DeleteBucketWithObjectsUpdate*>* updateCallback; // 0x78
		::System::Collections::Generic::List_1<::Amazon::S3::Model::KeyVersion*>* _keyVersionList_5__7; // 0x80
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder __t__builder; // 0x88
		::Amazon::S3::Model::ListVersionsRequest* _listVersionsRequest_5__2; // 0xA0
		::Amazon::S3::Model::ListVersionsResponse* _listVersionsResponse_5__4; // 0xA8
		::Amazon::S3::Model::ListObjectsV2Request* _listObjectsV2Request_5__3; // 0xB0
		::Amazon::S3::Util::S3DeleteBucketWithObjectsOptions* deleteOptions; // 0xB8
		::System::Int32 __7__wrap8; // 0xC0
		::System::Boolean _isTruncated_5__6; // 0xC4
		::System::Byte _padding4[0x3];
		::System::Int32 __1__state; // 0xC8

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_AMAZONS3UTIL__DELETES3BUCKETWITHOBJECTSINTERNALASYNC_D__45_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_AMAZONS3UTIL__DELETES3BUCKETWITHOBJECTSINTERNALASYNC_D__45_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
