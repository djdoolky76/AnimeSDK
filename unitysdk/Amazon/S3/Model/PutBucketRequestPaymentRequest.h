#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/AmazonWebServiceRequest.h"

namespace Amazon::S3 { class ChecksumAlgorithm; }
namespace Amazon::S3::Model { class RequestPaymentConfiguration; }
namespace System { class String; }

#define AMAZON_S3_MODEL_PUTBUCKETREQUESTPAYMENTREQUEST_GET_BUCKETNAME_OFFSET UNITYSDK_OFFSET(0xD79DF20)
#define AMAZON_S3_MODEL_PUTBUCKETREQUESTPAYMENTREQUEST_GET_CHECKSUMALGORITHM_OFFSET UNITYSDK_OFFSET(0xD79E020)
#define AMAZON_S3_MODEL_PUTBUCKETREQUESTPAYMENTREQUEST_GET_EXPECTEDBUCKETOWNER_OFFSET UNITYSDK_OFFSET(0xD79E010)
#define AMAZON_S3_MODEL_PUTBUCKETREQUESTPAYMENTREQUEST_GET_REQUESTPAYMENTCONFIGURATION_OFFSET UNITYSDK_OFFSET(0xD79DF00)
#define AMAZON_S3_MODEL_PUTBUCKETREQUESTPAYMENTREQUEST_ISSETBUCKETNAME_OFFSET UNITYSDK_OFFSET(0xD79E030)
#define AMAZON_S3_MODEL_PUTBUCKETREQUESTPAYMENTREQUEST_ISSETCHECKSUMALGORITHM_OFFSET UNITYSDK_OFFSET(0xD79DF30)
#define AMAZON_S3_MODEL_PUTBUCKETREQUESTPAYMENTREQUEST_ISSETEXPECTEDBUCKETOWNER_OFFSET UNITYSDK_OFFSET(0xD79E060)
#define AMAZON_S3_MODEL_PUTBUCKETREQUESTPAYMENTREQUEST_ISSETREQUESTPAYMENTCONFIGURATION_OFFSET UNITYSDK_OFFSET(0xD79DF10)
#define AMAZON_S3_MODEL_PUTBUCKETREQUESTPAYMENTREQUEST_SET_BUCKETNAME_OFFSET UNITYSDK_OFFSET(0xD79E050)
#define AMAZON_S3_MODEL_PUTBUCKETREQUESTPAYMENTREQUEST_SET_CHECKSUMALGORITHM_OFFSET UNITYSDK_OFFSET(0xD79E080)
#define AMAZON_S3_MODEL_PUTBUCKETREQUESTPAYMENTREQUEST_SET_EXPECTEDBUCKETOWNER_OFFSET UNITYSDK_OFFSET(0xD79DFE0)
#define AMAZON_S3_MODEL_PUTBUCKETREQUESTPAYMENTREQUEST_SET_REQUESTPAYMENTCONFIGURATION_OFFSET UNITYSDK_OFFSET(0xD79E040)
#define AMAZON_S3_MODEL_PUTBUCKETREQUESTPAYMENTREQUEST__CTOR_OFFSET UNITYSDK_OFFSET(0xD79DFF0)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int PutBucketRequestPaymentRequest_TypeDefinitionIndex = 53734;

	class PutBucketRequestPaymentRequest : public ::Amazon::Runtime::AmazonWebServiceRequest
	{
	public:
		::System::String* bucketName; // 0x40
		::System::String* expectedBucketOwner; // 0x48
		::Amazon::S3::Model::RequestPaymentConfiguration* requestPaymentConfiguration; // 0x50
		::Amazon::S3::ChecksumAlgorithm* _checksumAlgorithm; // 0x58

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETREQUESTPAYMENTREQUEST__CTOR_OFFSET))(this);
		}

		::Amazon::S3::Model::RequestPaymentConfiguration* get_RequestPaymentConfiguration()
		{
			return ((::Amazon::S3::Model::RequestPaymentConfiguration*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETREQUESTPAYMENTREQUEST_GET_REQUESTPAYMENTCONFIGURATION_OFFSET))(this);
		}

		::System::Boolean IsSetRequestPaymentConfiguration()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETREQUESTPAYMENTREQUEST_ISSETREQUESTPAYMENTCONFIGURATION_OFFSET))(this);
		}

		::System::String* get_BucketName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETREQUESTPAYMENTREQUEST_GET_BUCKETNAME_OFFSET))(this);
		}

		::System::Boolean IsSetChecksumAlgorithm()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETREQUESTPAYMENTREQUEST_ISSETCHECKSUMALGORITHM_OFFSET))(this);
		}

		::System::Void set_ExpectedBucketOwner(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETREQUESTPAYMENTREQUEST_SET_EXPECTEDBUCKETOWNER_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_ExpectedBucketOwner()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETREQUESTPAYMENTREQUEST_GET_EXPECTEDBUCKETOWNER_OFFSET))(this);
		}

		::Amazon::S3::ChecksumAlgorithm* get_ChecksumAlgorithm()
		{
			return ((::Amazon::S3::ChecksumAlgorithm*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETREQUESTPAYMENTREQUEST_GET_CHECKSUMALGORITHM_OFFSET))(this);
		}

		::System::Boolean IsSetBucketName()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETREQUESTPAYMENTREQUEST_ISSETBUCKETNAME_OFFSET))(this);
		}

		::System::Void set_RequestPaymentConfiguration(::Amazon::S3::Model::RequestPaymentConfiguration* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::RequestPaymentConfiguration*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETREQUESTPAYMENTREQUEST_SET_REQUESTPAYMENTCONFIGURATION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_BucketName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETREQUESTPAYMENTREQUEST_SET_BUCKETNAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetExpectedBucketOwner()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETREQUESTPAYMENTREQUEST_ISSETEXPECTEDBUCKETOWNER_OFFSET))(this);
		}

		::System::Void set_ChecksumAlgorithm(::Amazon::S3::ChecksumAlgorithm* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::ChecksumAlgorithm*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETREQUESTPAYMENTREQUEST_SET_CHECKSUMALGORITHM_OFFSET))(this, E195662459BB85EA);
		}
	};
}
