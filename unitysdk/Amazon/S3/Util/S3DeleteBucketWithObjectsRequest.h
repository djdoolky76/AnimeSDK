#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::S3 { class IAmazonS3; }
namespace Amazon::S3::Util { class S3DeleteBucketWithObjectsOptions; }
namespace Amazon::S3::Util { class S3DeleteBucketWithObjectsUpdate; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define AMAZON_S3_UTIL_S3DELETEBUCKETWITHOBJECTSREQUEST_GET_BUCKETNAME_OFFSET UNITYSDK_OFFSET(0xD709550)
#define AMAZON_S3_UTIL_S3DELETEBUCKETWITHOBJECTSREQUEST_GET_DELETEOPTIONS_OFFSET UNITYSDK_OFFSET(0xD7094F0)
#define AMAZON_S3_UTIL_S3DELETEBUCKETWITHOBJECTSREQUEST_GET_S3CLIENT_OFFSET UNITYSDK_OFFSET(0xD709510)
#define AMAZON_S3_UTIL_S3DELETEBUCKETWITHOBJECTSREQUEST_GET_UPDATECALLBACK_OFFSET UNITYSDK_OFFSET(0xD709560)
#define AMAZON_S3_UTIL_S3DELETEBUCKETWITHOBJECTSREQUEST_SET_BUCKETNAME_OFFSET UNITYSDK_OFFSET(0xD709500)
#define AMAZON_S3_UTIL_S3DELETEBUCKETWITHOBJECTSREQUEST_SET_DELETEOPTIONS_OFFSET UNITYSDK_OFFSET(0xD709530)
#define AMAZON_S3_UTIL_S3DELETEBUCKETWITHOBJECTSREQUEST_SET_S3CLIENT_OFFSET UNITYSDK_OFFSET(0xD709520)
#define AMAZON_S3_UTIL_S3DELETEBUCKETWITHOBJECTSREQUEST_SET_UPDATECALLBACK_OFFSET UNITYSDK_OFFSET(0xD709570)
#define AMAZON_S3_UTIL_S3DELETEBUCKETWITHOBJECTSREQUEST__CTOR_OFFSET UNITYSDK_OFFSET(0xD709540)

namespace Amazon::S3::Util
{
	inline static constexpr unsigned int S3DeleteBucketWithObjectsRequest_TypeDefinitionIndex = 53331;

	class S3DeleteBucketWithObjectsRequest : public ::System::Object
	{
	public:
		::Amazon::S3::IAmazonS3* _S3Client_k__BackingField; // 0x10
		::System::Action_1<::Amazon::S3::Util::S3DeleteBucketWithObjectsUpdate*>* _UpdateCallback_k__BackingField; // 0x18
		::System::String* _BucketName_k__BackingField; // 0x20
		::Amazon::S3::Util::S3DeleteBucketWithObjectsOptions* _DeleteOptions_k__BackingField; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_S3DELETEBUCKETWITHOBJECTSREQUEST__CTOR_OFFSET))(this);
		}

		::Amazon::S3::Util::S3DeleteBucketWithObjectsOptions* get_DeleteOptions()
		{
			return ((::Amazon::S3::Util::S3DeleteBucketWithObjectsOptions*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_S3DELETEBUCKETWITHOBJECTSREQUEST_GET_DELETEOPTIONS_OFFSET))(this);
		}

		::System::Void set_BucketName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_S3DELETEBUCKETWITHOBJECTSREQUEST_SET_BUCKETNAME_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::S3::IAmazonS3* get_S3Client()
		{
			return ((::Amazon::S3::IAmazonS3*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_S3DELETEBUCKETWITHOBJECTSREQUEST_GET_S3CLIENT_OFFSET))(this);
		}

		::System::Void set_S3Client(::Amazon::S3::IAmazonS3* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::IAmazonS3*))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_S3DELETEBUCKETWITHOBJECTSREQUEST_SET_S3CLIENT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_DeleteOptions(::Amazon::S3::Util::S3DeleteBucketWithObjectsOptions* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Util::S3DeleteBucketWithObjectsOptions*))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_S3DELETEBUCKETWITHOBJECTSREQUEST_SET_DELETEOPTIONS_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_BucketName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_S3DELETEBUCKETWITHOBJECTSREQUEST_GET_BUCKETNAME_OFFSET))(this);
		}

		::System::Action_1<::Amazon::S3::Util::S3DeleteBucketWithObjectsUpdate*>* get_UpdateCallback()
		{
			return ((::System::Action_1<::Amazon::S3::Util::S3DeleteBucketWithObjectsUpdate*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_S3DELETEBUCKETWITHOBJECTSREQUEST_GET_UPDATECALLBACK_OFFSET))(this);
		}

		::System::Void set_UpdateCallback(::System::Action_1<::Amazon::S3::Util::S3DeleteBucketWithObjectsUpdate*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::Amazon::S3::Util::S3DeleteBucketWithObjectsUpdate*>*))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_S3DELETEBUCKETWITHOBJECTSREQUEST_SET_UPDATECALLBACK_OFFSET))(this, E195662459BB85EA);
		}
	};
}
