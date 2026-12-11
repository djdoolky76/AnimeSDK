#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/AmazonWebServiceRequest.h"

namespace Amazon::S3 { class ChecksumAlgorithm; }
namespace Amazon::S3::Model { class ReplicationConfiguration; }
namespace System { class String; }

#define AMAZON_S3_MODEL_PUTBUCKETREPLICATIONREQUEST_GET_BUCKETNAME_OFFSET UNITYSDK_OFFSET(0xD6CCFA0)
#define AMAZON_S3_MODEL_PUTBUCKETREPLICATIONREQUEST_GET_CHECKSUMALGORITHM_OFFSET UNITYSDK_OFFSET(0xD6CCF80)
#define AMAZON_S3_MODEL_PUTBUCKETREPLICATIONREQUEST_GET_CONFIGURATION_OFFSET UNITYSDK_OFFSET(0xD6CD0C0)
#define AMAZON_S3_MODEL_PUTBUCKETREPLICATIONREQUEST_GET_EXPECTEDBUCKETOWNER_OFFSET UNITYSDK_OFFSET(0xD6CD0B0)
#define AMAZON_S3_MODEL_PUTBUCKETREPLICATIONREQUEST_GET_TOKEN_OFFSET UNITYSDK_OFFSET(0xD6CD090)
#define AMAZON_S3_MODEL_PUTBUCKETREPLICATIONREQUEST_ISSETBUCKETNAME_OFFSET UNITYSDK_OFFSET(0xD6CCF90)
#define AMAZON_S3_MODEL_PUTBUCKETREPLICATIONREQUEST_ISSETCHECKSUMALGORITHM_OFFSET UNITYSDK_OFFSET(0xD6CCFB0)
#define AMAZON_S3_MODEL_PUTBUCKETREPLICATIONREQUEST_ISSETCONFIGURATION_OFFSET UNITYSDK_OFFSET(0xD6CD060)
#define AMAZON_S3_MODEL_PUTBUCKETREPLICATIONREQUEST_ISSETEXPECTEDBUCKETOWNER_OFFSET UNITYSDK_OFFSET(0xD6CD070)
#define AMAZON_S3_MODEL_PUTBUCKETREPLICATIONREQUEST_ISSETTOKEN_OFFSET UNITYSDK_OFFSET(0xD6CD0F0)
#define AMAZON_S3_MODEL_PUTBUCKETREPLICATIONREQUEST_SET_BUCKETNAME_OFFSET UNITYSDK_OFFSET(0xD6CCF60)
#define AMAZON_S3_MODEL_PUTBUCKETREPLICATIONREQUEST_SET_CHECKSUMALGORITHM_OFFSET UNITYSDK_OFFSET(0xD6CD0A0)
#define AMAZON_S3_MODEL_PUTBUCKETREPLICATIONREQUEST_SET_CONFIGURATION_OFFSET UNITYSDK_OFFSET(0xD6CCF70)
#define AMAZON_S3_MODEL_PUTBUCKETREPLICATIONREQUEST_SET_EXPECTEDBUCKETOWNER_OFFSET UNITYSDK_OFFSET(0xD6CD0D0)
#define AMAZON_S3_MODEL_PUTBUCKETREPLICATIONREQUEST_SET_TOKEN_OFFSET UNITYSDK_OFFSET(0xD6CD0E0)
#define AMAZON_S3_MODEL_PUTBUCKETREPLICATIONREQUEST__CTOR_OFFSET UNITYSDK_OFFSET(0xD6CD100)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int PutBucketReplicationRequest_TypeDefinitionIndex = 53216;

	class PutBucketReplicationRequest : public ::Amazon::Runtime::AmazonWebServiceRequest
	{
	public:
		::Amazon::S3::ChecksumAlgorithm* _checksumAlgorithm; // 0x40
		::System::String* expectedBucketOwner; // 0x48
		::System::String* bucketName; // 0x50
		::System::String* token; // 0x58
		::Amazon::S3::Model::ReplicationConfiguration* configuration; // 0x60

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETREPLICATIONREQUEST__CTOR_OFFSET))(this);
		}

		::System::Void set_BucketName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETREPLICATIONREQUEST_SET_BUCKETNAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Configuration(::Amazon::S3::Model::ReplicationConfiguration* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::ReplicationConfiguration*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETREPLICATIONREQUEST_SET_CONFIGURATION_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::S3::ChecksumAlgorithm* get_ChecksumAlgorithm()
		{
			return ((::Amazon::S3::ChecksumAlgorithm*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETREPLICATIONREQUEST_GET_CHECKSUMALGORITHM_OFFSET))(this);
		}

		::System::Boolean IsSetBucketName()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETREPLICATIONREQUEST_ISSETBUCKETNAME_OFFSET))(this);
		}

		::System::String* get_BucketName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETREPLICATIONREQUEST_GET_BUCKETNAME_OFFSET))(this);
		}

		::System::Boolean IsSetChecksumAlgorithm()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETREPLICATIONREQUEST_ISSETCHECKSUMALGORITHM_OFFSET))(this);
		}

		::System::Boolean IsSetConfiguration()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETREPLICATIONREQUEST_ISSETCONFIGURATION_OFFSET))(this);
		}

		::System::Boolean IsSetExpectedBucketOwner()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETREPLICATIONREQUEST_ISSETEXPECTEDBUCKETOWNER_OFFSET))(this);
		}

		::System::String* get_Token()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETREPLICATIONREQUEST_GET_TOKEN_OFFSET))(this);
		}

		::System::Void set_ChecksumAlgorithm(::Amazon::S3::ChecksumAlgorithm* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::ChecksumAlgorithm*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETREPLICATIONREQUEST_SET_CHECKSUMALGORITHM_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_ExpectedBucketOwner()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETREPLICATIONREQUEST_GET_EXPECTEDBUCKETOWNER_OFFSET))(this);
		}

		::Amazon::S3::Model::ReplicationConfiguration* get_Configuration()
		{
			return ((::Amazon::S3::Model::ReplicationConfiguration*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETREPLICATIONREQUEST_GET_CONFIGURATION_OFFSET))(this);
		}

		::System::Void set_ExpectedBucketOwner(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETREPLICATIONREQUEST_SET_EXPECTEDBUCKETOWNER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Token(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETREPLICATIONREQUEST_SET_TOKEN_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetToken()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETREPLICATIONREQUEST_ISSETTOKEN_OFFSET))(this);
		}
	};
}
