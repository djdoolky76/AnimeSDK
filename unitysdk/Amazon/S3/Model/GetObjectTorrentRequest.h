#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/AmazonWebServiceRequest.h"

namespace Amazon::S3 { class RequestPayer; }
namespace System { class String; }

#define AMAZON_S3_MODEL_GETOBJECTTORRENTREQUEST_GET_BUCKETNAME_OFFSET UNITYSDK_OFFSET(0xD6971C0)
#define AMAZON_S3_MODEL_GETOBJECTTORRENTREQUEST_GET_EXPECTEDBUCKETOWNER_OFFSET UNITYSDK_OFFSET(0xD697150)
#define AMAZON_S3_MODEL_GETOBJECTTORRENTREQUEST_GET_KEY_OFFSET UNITYSDK_OFFSET(0xD697070)
#define AMAZON_S3_MODEL_GETOBJECTTORRENTREQUEST_GET_REQUESTPAYER_OFFSET UNITYSDK_OFFSET(0xD6971E0)
#define AMAZON_S3_MODEL_GETOBJECTTORRENTREQUEST_ISSETBUCKETNAME_OFFSET UNITYSDK_OFFSET(0xD697090)
#define AMAZON_S3_MODEL_GETOBJECTTORRENTREQUEST_ISSETEXPECTEDBUCKETOWNER_OFFSET UNITYSDK_OFFSET(0xD697170)
#define AMAZON_S3_MODEL_GETOBJECTTORRENTREQUEST_ISSETKEY_OFFSET UNITYSDK_OFFSET(0xD697080)
#define AMAZON_S3_MODEL_GETOBJECTTORRENTREQUEST_ISSETREQUESTPAYER_OFFSET UNITYSDK_OFFSET(0xD6970A0)
#define AMAZON_S3_MODEL_GETOBJECTTORRENTREQUEST_SET_BUCKETNAME_OFFSET UNITYSDK_OFFSET(0xD6971D0)
#define AMAZON_S3_MODEL_GETOBJECTTORRENTREQUEST_SET_EXPECTEDBUCKETOWNER_OFFSET UNITYSDK_OFFSET(0xD697060)
#define AMAZON_S3_MODEL_GETOBJECTTORRENTREQUEST_SET_KEY_OFFSET UNITYSDK_OFFSET(0xD6971B0)
#define AMAZON_S3_MODEL_GETOBJECTTORRENTREQUEST_SET_REQUESTPAYER_OFFSET UNITYSDK_OFFSET(0xD697160)
#define AMAZON_S3_MODEL_GETOBJECTTORRENTREQUEST__CTOR_OFFSET UNITYSDK_OFFSET(0xD697190)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int GetObjectTorrentRequest_TypeDefinitionIndex = 53009;

	class GetObjectTorrentRequest : public ::Amazon::Runtime::AmazonWebServiceRequest
	{
	public:
		::System::String* key; // 0x40
		::Amazon::S3::RequestPayer* requestPayer; // 0x48
		::System::String* bucketName; // 0x50
		::System::String* expectedBucketOwner; // 0x58

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTTORRENTREQUEST__CTOR_OFFSET))(this);
		}

		::System::Void set_ExpectedBucketOwner(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTTORRENTREQUEST_SET_EXPECTEDBUCKETOWNER_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_Key()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTTORRENTREQUEST_GET_KEY_OFFSET))(this);
		}

		::System::Boolean IsSetKey()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTTORRENTREQUEST_ISSETKEY_OFFSET))(this);
		}

		::System::Boolean IsSetBucketName()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTTORRENTREQUEST_ISSETBUCKETNAME_OFFSET))(this);
		}

		::System::Boolean IsSetRequestPayer()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTTORRENTREQUEST_ISSETREQUESTPAYER_OFFSET))(this);
		}

		::System::String* get_ExpectedBucketOwner()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTTORRENTREQUEST_GET_EXPECTEDBUCKETOWNER_OFFSET))(this);
		}

		::System::Void set_RequestPayer(::Amazon::S3::RequestPayer* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::RequestPayer*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTTORRENTREQUEST_SET_REQUESTPAYER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetExpectedBucketOwner()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTTORRENTREQUEST_ISSETEXPECTEDBUCKETOWNER_OFFSET))(this);
		}

		::System::Void set_Key(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTTORRENTREQUEST_SET_KEY_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_BucketName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTTORRENTREQUEST_GET_BUCKETNAME_OFFSET))(this);
		}

		::System::Void set_BucketName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTTORRENTREQUEST_SET_BUCKETNAME_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::S3::RequestPayer* get_RequestPayer()
		{
			return ((::Amazon::S3::RequestPayer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTTORRENTREQUEST_GET_REQUESTPAYER_OFFSET))(this);
		}
	};
}
