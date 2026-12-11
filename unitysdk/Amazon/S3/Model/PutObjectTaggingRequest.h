#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/AmazonWebServiceRequest.h"

namespace Amazon::S3 { class ChecksumAlgorithm; }
namespace Amazon::S3 { class RequestPayer; }
namespace Amazon::S3::Model { class Tagging; }
namespace System { class String; }

#define AMAZON_S3_MODEL_PUTOBJECTTAGGINGREQUEST_GET_BUCKETNAME_OFFSET UNITYSDK_OFFSET(0xD77A3B0)
#define AMAZON_S3_MODEL_PUTOBJECTTAGGINGREQUEST_GET_CHECKSUMALGORITHM_OFFSET UNITYSDK_OFFSET(0xD77A3E0)
#define AMAZON_S3_MODEL_PUTOBJECTTAGGINGREQUEST_GET_EXPECTEDBUCKETOWNER_OFFSET UNITYSDK_OFFSET(0xD77A2F0)
#define AMAZON_S3_MODEL_PUTOBJECTTAGGINGREQUEST_GET_KEY_OFFSET UNITYSDK_OFFSET(0xD77A3A0)
#define AMAZON_S3_MODEL_PUTOBJECTTAGGINGREQUEST_GET_REQUESTPAYER_OFFSET UNITYSDK_OFFSET(0xD77A420)
#define AMAZON_S3_MODEL_PUTOBJECTTAGGINGREQUEST_GET_TAGGING_OFFSET UNITYSDK_OFFSET(0xD77A390)
#define AMAZON_S3_MODEL_PUTOBJECTTAGGINGREQUEST_GET_VERSIONID_OFFSET UNITYSDK_OFFSET(0xD77A3D0)
#define AMAZON_S3_MODEL_PUTOBJECTTAGGINGREQUEST_ISSETBUCKET_OFFSET UNITYSDK_OFFSET(0xD77A3F0)
#define AMAZON_S3_MODEL_PUTOBJECTTAGGINGREQUEST_ISSETCHECKSUMALGORITHM_OFFSET UNITYSDK_OFFSET(0xD73DD50)
#define AMAZON_S3_MODEL_PUTOBJECTTAGGINGREQUEST_ISSETEXPECTEDBUCKETOWNER_OFFSET UNITYSDK_OFFSET(0xD73DE00)
#define AMAZON_S3_MODEL_PUTOBJECTTAGGINGREQUEST_ISSETKEY_OFFSET UNITYSDK_OFFSET(0xD77A380)
#define AMAZON_S3_MODEL_PUTOBJECTTAGGINGREQUEST_ISSETREQUESTPAYER_OFFSET UNITYSDK_OFFSET(0xD73DE20)
#define AMAZON_S3_MODEL_PUTOBJECTTAGGINGREQUEST_ISSETTAGGING_OFFSET UNITYSDK_OFFSET(0xD77A2D0)
#define AMAZON_S3_MODEL_PUTOBJECTTAGGINGREQUEST_ISSETVERSIONID_OFFSET UNITYSDK_OFFSET(0xD73DED0)
#define AMAZON_S3_MODEL_PUTOBJECTTAGGINGREQUEST_SET_BUCKETNAME_OFFSET UNITYSDK_OFFSET(0xD77A2C0)
#define AMAZON_S3_MODEL_PUTOBJECTTAGGINGREQUEST_SET_CHECKSUMALGORITHM_OFFSET UNITYSDK_OFFSET(0xD77A3C0)
#define AMAZON_S3_MODEL_PUTOBJECTTAGGINGREQUEST_SET_EXPECTEDBUCKETOWNER_OFFSET UNITYSDK_OFFSET(0xD77A370)
#define AMAZON_S3_MODEL_PUTOBJECTTAGGINGREQUEST_SET_KEY_OFFSET UNITYSDK_OFFSET(0xD77A360)
#define AMAZON_S3_MODEL_PUTOBJECTTAGGINGREQUEST_SET_REQUESTPAYER_OFFSET UNITYSDK_OFFSET(0xD77A2E0)
#define AMAZON_S3_MODEL_PUTOBJECTTAGGINGREQUEST_SET_TAGGING_OFFSET UNITYSDK_OFFSET(0xD77A400)
#define AMAZON_S3_MODEL_PUTOBJECTTAGGINGREQUEST_SET_VERSIONID_OFFSET UNITYSDK_OFFSET(0xD77A410)
#define AMAZON_S3_MODEL_PUTOBJECTTAGGINGREQUEST__CTOR_OFFSET UNITYSDK_OFFSET(0xD77A300)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int PutObjectTaggingRequest_TypeDefinitionIndex = 53637;

	class PutObjectTaggingRequest : public ::Amazon::Runtime::AmazonWebServiceRequest
	{
	public:
		::System::String* expectedBucketOwner; // 0x40
		::Amazon::S3::Model::Tagging* tagging; // 0x48
		::Amazon::S3::ChecksumAlgorithm* _checksumAlgorithm; // 0x50
		::System::String* key; // 0x58
		::Amazon::S3::RequestPayer* requestPayer; // 0x60
		::System::String* bucketName; // 0x68
		::System::String* versionId; // 0x70

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTOBJECTTAGGINGREQUEST__CTOR_OFFSET))(this);
		}

		::System::Void set_BucketName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTOBJECTTAGGINGREQUEST_SET_BUCKETNAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetTagging()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTOBJECTTAGGINGREQUEST_ISSETTAGGING_OFFSET))(this);
		}

		::System::Void set_RequestPayer(::Amazon::S3::RequestPayer* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::RequestPayer*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTOBJECTTAGGINGREQUEST_SET_REQUESTPAYER_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_ExpectedBucketOwner()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTOBJECTTAGGINGREQUEST_GET_EXPECTEDBUCKETOWNER_OFFSET))(this);
		}

		::System::Void set_Key(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTOBJECTTAGGINGREQUEST_SET_KEY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ExpectedBucketOwner(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTOBJECTTAGGINGREQUEST_SET_EXPECTEDBUCKETOWNER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetRequestPayer()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTOBJECTTAGGINGREQUEST_ISSETREQUESTPAYER_OFFSET))(this);
		}

		::System::Boolean IsSetKey()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTOBJECTTAGGINGREQUEST_ISSETKEY_OFFSET))(this);
		}

		::Amazon::S3::Model::Tagging* get_Tagging()
		{
			return ((::Amazon::S3::Model::Tagging*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTOBJECTTAGGINGREQUEST_GET_TAGGING_OFFSET))(this);
		}

		::System::Boolean IsSetExpectedBucketOwner()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTOBJECTTAGGINGREQUEST_ISSETEXPECTEDBUCKETOWNER_OFFSET))(this);
		}

		::System::String* get_Key()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTOBJECTTAGGINGREQUEST_GET_KEY_OFFSET))(this);
		}

		::System::String* get_BucketName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTOBJECTTAGGINGREQUEST_GET_BUCKETNAME_OFFSET))(this);
		}

		::System::Void set_ChecksumAlgorithm(::Amazon::S3::ChecksumAlgorithm* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::ChecksumAlgorithm*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTOBJECTTAGGINGREQUEST_SET_CHECKSUMALGORITHM_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_VersionId()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTOBJECTTAGGINGREQUEST_GET_VERSIONID_OFFSET))(this);
		}

		::System::Boolean IsSetVersionId()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTOBJECTTAGGINGREQUEST_ISSETVERSIONID_OFFSET))(this);
		}

		::Amazon::S3::ChecksumAlgorithm* get_ChecksumAlgorithm()
		{
			return ((::Amazon::S3::ChecksumAlgorithm*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTOBJECTTAGGINGREQUEST_GET_CHECKSUMALGORITHM_OFFSET))(this);
		}

		::System::Boolean IsSetBucket()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTOBJECTTAGGINGREQUEST_ISSETBUCKET_OFFSET))(this);
		}

		::System::Void set_Tagging(::Amazon::S3::Model::Tagging* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::Tagging*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTOBJECTTAGGINGREQUEST_SET_TAGGING_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_VersionId(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTOBJECTTAGGINGREQUEST_SET_VERSIONID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetChecksumAlgorithm()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTOBJECTTAGGINGREQUEST_ISSETCHECKSUMALGORITHM_OFFSET))(this);
		}

		::Amazon::S3::RequestPayer* get_RequestPayer()
		{
			return ((::Amazon::S3::RequestPayer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTOBJECTTAGGINGREQUEST_GET_REQUESTPAYER_OFFSET))(this);
		}
	};
}
