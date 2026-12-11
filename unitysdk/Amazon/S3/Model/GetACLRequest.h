#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/AmazonWebServiceRequest.h"

namespace System { class String; }

#define AMAZON_S3_MODEL_GETACLREQUEST_GET_BUCKETNAME_OFFSET UNITYSDK_OFFSET(0xD6E1360)
#define AMAZON_S3_MODEL_GETACLREQUEST_GET_EXPECTEDBUCKETOWNER_OFFSET UNITYSDK_OFFSET(0xD6E13A0)
#define AMAZON_S3_MODEL_GETACLREQUEST_GET_KEY_OFFSET UNITYSDK_OFFSET(0xD6E13D0)
#define AMAZON_S3_MODEL_GETACLREQUEST_GET_VERSIONID_OFFSET UNITYSDK_OFFSET(0xD6E1330)
#define AMAZON_S3_MODEL_GETACLREQUEST_ISSETBUCKET_OFFSET UNITYSDK_OFFSET(0xD6E1320)
#define AMAZON_S3_MODEL_GETACLREQUEST_ISSETEXPECTEDBUCKETOWNER_OFFSET UNITYSDK_OFFSET(0xD6E13B0)
#define AMAZON_S3_MODEL_GETACLREQUEST_ISSETKEY_OFFSET UNITYSDK_OFFSET(0xD6E1340)
#define AMAZON_S3_MODEL_GETACLREQUEST_ISSETVERSIONID_OFFSET UNITYSDK_OFFSET(0xD6E13E0)
#define AMAZON_S3_MODEL_GETACLREQUEST_SET_BUCKETNAME_OFFSET UNITYSDK_OFFSET(0xD6E1300)
#define AMAZON_S3_MODEL_GETACLREQUEST_SET_EXPECTEDBUCKETOWNER_OFFSET UNITYSDK_OFFSET(0xD6E1370)
#define AMAZON_S3_MODEL_GETACLREQUEST_SET_KEY_OFFSET UNITYSDK_OFFSET(0xD6E1310)
#define AMAZON_S3_MODEL_GETACLREQUEST_SET_VERSIONID_OFFSET UNITYSDK_OFFSET(0xD6E1350)
#define AMAZON_S3_MODEL_GETACLREQUEST__CTOR_OFFSET UNITYSDK_OFFSET(0xD6E1380)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int GetACLRequest_TypeDefinitionIndex = 53275;

	class GetACLRequest : public ::Amazon::Runtime::AmazonWebServiceRequest
	{
	public:
		::System::String* _VersionId_k__BackingField; // 0x40
		::System::String* _Key_k__BackingField; // 0x48
		::System::String* _BucketName_k__BackingField; // 0x50
		::System::String* expectedBucketOwner; // 0x58

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETACLREQUEST__CTOR_OFFSET))(this);
		}

		::System::Void set_BucketName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETACLREQUEST_SET_BUCKETNAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Key(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETACLREQUEST_SET_KEY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetBucket()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETACLREQUEST_ISSETBUCKET_OFFSET))(this);
		}

		::System::String* get_VersionId()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETACLREQUEST_GET_VERSIONID_OFFSET))(this);
		}

		::System::Boolean IsSetKey()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETACLREQUEST_ISSETKEY_OFFSET))(this);
		}

		::System::Void set_VersionId(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETACLREQUEST_SET_VERSIONID_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_BucketName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETACLREQUEST_GET_BUCKETNAME_OFFSET))(this);
		}

		::System::Void set_ExpectedBucketOwner(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETACLREQUEST_SET_EXPECTEDBUCKETOWNER_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_ExpectedBucketOwner()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETACLREQUEST_GET_EXPECTEDBUCKETOWNER_OFFSET))(this);
		}

		::System::Boolean IsSetExpectedBucketOwner()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETACLREQUEST_ISSETEXPECTEDBUCKETOWNER_OFFSET))(this);
		}

		::System::String* get_Key()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETACLREQUEST_GET_KEY_OFFSET))(this);
		}

		::System::Boolean IsSetVersionId()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETACLREQUEST_ISSETVERSIONID_OFFSET))(this);
		}
	};
}
