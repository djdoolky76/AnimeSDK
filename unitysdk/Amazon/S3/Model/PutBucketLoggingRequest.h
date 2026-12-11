#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/AmazonWebServiceRequest.h"

namespace Amazon::S3 { class ChecksumAlgorithm; }
namespace Amazon::S3::Model { class S3BucketLoggingConfig; }
namespace System { class String; }

#define AMAZON_S3_MODEL_PUTBUCKETLOGGINGREQUEST_GET_BUCKETNAME_OFFSET UNITYSDK_OFFSET(0xD796FA0)
#define AMAZON_S3_MODEL_PUTBUCKETLOGGINGREQUEST_GET_CHECKSUMALGORITHM_OFFSET UNITYSDK_OFFSET(0xD797020)
#define AMAZON_S3_MODEL_PUTBUCKETLOGGINGREQUEST_GET_EXPECTEDBUCKETOWNER_OFFSET UNITYSDK_OFFSET(0xD797040)
#define AMAZON_S3_MODEL_PUTBUCKETLOGGINGREQUEST_GET_LOGGINGCONFIG_OFFSET UNITYSDK_OFFSET(0xD797050)
#define AMAZON_S3_MODEL_PUTBUCKETLOGGINGREQUEST_ISSETBUCKETNAME_OFFSET UNITYSDK_OFFSET(0xD796FF0)
#define AMAZON_S3_MODEL_PUTBUCKETLOGGINGREQUEST_ISSETCHECKSUMALGORITHM_OFFSET UNITYSDK_OFFSET(0xD796DB0)
#define AMAZON_S3_MODEL_PUTBUCKETLOGGINGREQUEST_ISSETEXPECTEDBUCKETOWNER_OFFSET UNITYSDK_OFFSET(0xD796E60)
#define AMAZON_S3_MODEL_PUTBUCKETLOGGINGREQUEST_ISSETLOGGINGCONFIG_OFFSET UNITYSDK_OFFSET(0xD797010)
#define AMAZON_S3_MODEL_PUTBUCKETLOGGINGREQUEST_SET_BUCKETNAME_OFFSET UNITYSDK_OFFSET(0xD796FB0)
#define AMAZON_S3_MODEL_PUTBUCKETLOGGINGREQUEST_SET_CHECKSUMALGORITHM_OFFSET UNITYSDK_OFFSET(0xD797000)
#define AMAZON_S3_MODEL_PUTBUCKETLOGGINGREQUEST_SET_EXPECTEDBUCKETOWNER_OFFSET UNITYSDK_OFFSET(0xD797030)
#define AMAZON_S3_MODEL_PUTBUCKETLOGGINGREQUEST_SET_LOGGINGCONFIG_OFFSET UNITYSDK_OFFSET(0xD796FC0)
#define AMAZON_S3_MODEL_PUTBUCKETLOGGINGREQUEST__CTOR_OFFSET UNITYSDK_OFFSET(0xD796FD0)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int PutBucketLoggingRequest_TypeDefinitionIndex = 53713;

	class PutBucketLoggingRequest : public ::Amazon::Runtime::AmazonWebServiceRequest
	{
	public:
		::System::String* expectedBucketOwner; // 0x40
		::Amazon::S3::ChecksumAlgorithm* _checksumAlgorithm; // 0x48
		::Amazon::S3::Model::S3BucketLoggingConfig* _LoggingConfig_k__BackingField; // 0x50
		::System::String* _BucketName_k__BackingField; // 0x58

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETLOGGINGREQUEST__CTOR_OFFSET))(this);
		}

		::System::String* get_BucketName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETLOGGINGREQUEST_GET_BUCKETNAME_OFFSET))(this);
		}

		::System::Void set_BucketName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETLOGGINGREQUEST_SET_BUCKETNAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetChecksumAlgorithm()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETLOGGINGREQUEST_ISSETCHECKSUMALGORITHM_OFFSET))(this);
		}

		::System::Void set_LoggingConfig(::Amazon::S3::Model::S3BucketLoggingConfig* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::S3BucketLoggingConfig*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETLOGGINGREQUEST_SET_LOGGINGCONFIG_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetBucketName()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETLOGGINGREQUEST_ISSETBUCKETNAME_OFFSET))(this);
		}

		::System::Boolean IsSetExpectedBucketOwner()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETLOGGINGREQUEST_ISSETEXPECTEDBUCKETOWNER_OFFSET))(this);
		}

		::System::Void set_ChecksumAlgorithm(::Amazon::S3::ChecksumAlgorithm* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::ChecksumAlgorithm*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETLOGGINGREQUEST_SET_CHECKSUMALGORITHM_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetLoggingConfig()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETLOGGINGREQUEST_ISSETLOGGINGCONFIG_OFFSET))(this);
		}

		::Amazon::S3::ChecksumAlgorithm* get_ChecksumAlgorithm()
		{
			return ((::Amazon::S3::ChecksumAlgorithm*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETLOGGINGREQUEST_GET_CHECKSUMALGORITHM_OFFSET))(this);
		}

		::System::Void set_ExpectedBucketOwner(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETLOGGINGREQUEST_SET_EXPECTEDBUCKETOWNER_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_ExpectedBucketOwner()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETLOGGINGREQUEST_GET_EXPECTEDBUCKETOWNER_OFFSET))(this);
		}

		::Amazon::S3::Model::S3BucketLoggingConfig* get_LoggingConfig()
		{
			return ((::Amazon::S3::Model::S3BucketLoggingConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETLOGGINGREQUEST_GET_LOGGINGCONFIG_OFFSET))(this);
		}
	};
}
