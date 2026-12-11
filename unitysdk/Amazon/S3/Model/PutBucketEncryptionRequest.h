#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/AmazonWebServiceRequest.h"

namespace Amazon::S3 { class ChecksumAlgorithm; }
namespace Amazon::S3::Model { class ServerSideEncryptionConfiguration; }
namespace System { class String; }

#define AMAZON_S3_MODEL_PUTBUCKETENCRYPTIONREQUEST_GET_BUCKETNAME_OFFSET UNITYSDK_OFFSET(0xD7462E0)
#define AMAZON_S3_MODEL_PUTBUCKETENCRYPTIONREQUEST_GET_CHECKSUMALGORITHM_OFFSET UNITYSDK_OFFSET(0xD746370)
#define AMAZON_S3_MODEL_PUTBUCKETENCRYPTIONREQUEST_GET_CONTENTMD5_OFFSET UNITYSDK_OFFSET(0xD746360)
#define AMAZON_S3_MODEL_PUTBUCKETENCRYPTIONREQUEST_GET_EXPECTEDBUCKETOWNER_OFFSET UNITYSDK_OFFSET(0xD746330)
#define AMAZON_S3_MODEL_PUTBUCKETENCRYPTIONREQUEST_GET_SERVERSIDEENCRYPTIONCONFIGURATION_OFFSET UNITYSDK_OFFSET(0xD746340)
#define AMAZON_S3_MODEL_PUTBUCKETENCRYPTIONREQUEST_ISSETBUCKETNAME_OFFSET UNITYSDK_OFFSET(0xD7462C0)
#define AMAZON_S3_MODEL_PUTBUCKETENCRYPTIONREQUEST_ISSETCHECKSUMALGORITHM_OFFSET UNITYSDK_OFFSET(0xD70DBA0)
#define AMAZON_S3_MODEL_PUTBUCKETENCRYPTIONREQUEST_ISSETCONTENTMD5_OFFSET UNITYSDK_OFFSET(0xD70DC80)
#define AMAZON_S3_MODEL_PUTBUCKETENCRYPTIONREQUEST_ISSETEXPECTEDBUCKETOWNER_OFFSET UNITYSDK_OFFSET(0xD70DC60)
#define AMAZON_S3_MODEL_PUTBUCKETENCRYPTIONREQUEST_ISSETSERVERSIDEENCRYPTIONCONFIGURATION_OFFSET UNITYSDK_OFFSET(0xD70DC90)
#define AMAZON_S3_MODEL_PUTBUCKETENCRYPTIONREQUEST_SET_BUCKETNAME_OFFSET UNITYSDK_OFFSET(0xD7462B0)
#define AMAZON_S3_MODEL_PUTBUCKETENCRYPTIONREQUEST_SET_CHECKSUMALGORITHM_OFFSET UNITYSDK_OFFSET(0xD7462F0)
#define AMAZON_S3_MODEL_PUTBUCKETENCRYPTIONREQUEST_SET_CONTENTMD5_OFFSET UNITYSDK_OFFSET(0xD746380)
#define AMAZON_S3_MODEL_PUTBUCKETENCRYPTIONREQUEST_SET_EXPECTEDBUCKETOWNER_OFFSET UNITYSDK_OFFSET(0xD746350)
#define AMAZON_S3_MODEL_PUTBUCKETENCRYPTIONREQUEST_SET_SERVERSIDEENCRYPTIONCONFIGURATION_OFFSET UNITYSDK_OFFSET(0xD746300)
#define AMAZON_S3_MODEL_PUTBUCKETENCRYPTIONREQUEST__CTOR_OFFSET UNITYSDK_OFFSET(0xD746310)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int PutBucketEncryptionRequest_TypeDefinitionIndex = 53483;

	class PutBucketEncryptionRequest : public ::Amazon::Runtime::AmazonWebServiceRequest
	{
	public:
		::System::String* expectedBucketOwner; // 0x40
		::Amazon::S3::Model::ServerSideEncryptionConfiguration* serverSideEncryptionConfiguration; // 0x48
		::Amazon::S3::ChecksumAlgorithm* _checksumAlgorithm; // 0x50
		::System::String* bucketName; // 0x58
		::System::String* contentMD5; // 0x60

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETENCRYPTIONREQUEST__CTOR_OFFSET))(this);
		}

		::System::Void set_BucketName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETENCRYPTIONREQUEST_SET_BUCKETNAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetBucketName()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETENCRYPTIONREQUEST_ISSETBUCKETNAME_OFFSET))(this);
		}

		::System::String* get_BucketName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETENCRYPTIONREQUEST_GET_BUCKETNAME_OFFSET))(this);
		}

		::System::Boolean IsSetContentMD5()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETENCRYPTIONREQUEST_ISSETCONTENTMD5_OFFSET))(this);
		}

		::System::Boolean IsSetServerSideEncryptionConfiguration()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETENCRYPTIONREQUEST_ISSETSERVERSIDEENCRYPTIONCONFIGURATION_OFFSET))(this);
		}

		::System::Boolean IsSetExpectedBucketOwner()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETENCRYPTIONREQUEST_ISSETEXPECTEDBUCKETOWNER_OFFSET))(this);
		}

		::System::Void set_ChecksumAlgorithm(::Amazon::S3::ChecksumAlgorithm* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::ChecksumAlgorithm*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETENCRYPTIONREQUEST_SET_CHECKSUMALGORITHM_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ServerSideEncryptionConfiguration(::Amazon::S3::Model::ServerSideEncryptionConfiguration* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::ServerSideEncryptionConfiguration*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETENCRYPTIONREQUEST_SET_SERVERSIDEENCRYPTIONCONFIGURATION_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_ExpectedBucketOwner()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETENCRYPTIONREQUEST_GET_EXPECTEDBUCKETOWNER_OFFSET))(this);
		}

		::Amazon::S3::Model::ServerSideEncryptionConfiguration* get_ServerSideEncryptionConfiguration()
		{
			return ((::Amazon::S3::Model::ServerSideEncryptionConfiguration*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETENCRYPTIONREQUEST_GET_SERVERSIDEENCRYPTIONCONFIGURATION_OFFSET))(this);
		}

		::System::Void set_ExpectedBucketOwner(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETENCRYPTIONREQUEST_SET_EXPECTEDBUCKETOWNER_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_ContentMD5()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETENCRYPTIONREQUEST_GET_CONTENTMD5_OFFSET))(this);
		}

		::System::Boolean IsSetChecksumAlgorithm()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETENCRYPTIONREQUEST_ISSETCHECKSUMALGORITHM_OFFSET))(this);
		}

		::Amazon::S3::ChecksumAlgorithm* get_ChecksumAlgorithm()
		{
			return ((::Amazon::S3::ChecksumAlgorithm*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETENCRYPTIONREQUEST_GET_CHECKSUMALGORITHM_OFFSET))(this);
		}

		::System::Void set_ContentMD5(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETENCRYPTIONREQUEST_SET_CONTENTMD5_OFFSET))(this, E195662459BB85EA);
		}
	};
}
