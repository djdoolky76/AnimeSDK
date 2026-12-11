#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/AmazonWebServiceResponse.h"

namespace Amazon::S3::Model { class PolicyStatus; }

#define AMAZON_S3_MODEL_GETBUCKETPOLICYSTATUSRESPONSE_GET_POLICYSTATUS_OFFSET UNITYSDK_OFFSET(0xD7C7180)
#define AMAZON_S3_MODEL_GETBUCKETPOLICYSTATUSRESPONSE_ISSETPOLICYSTATUS_OFFSET UNITYSDK_OFFSET(0xD7C7160)
#define AMAZON_S3_MODEL_GETBUCKETPOLICYSTATUSRESPONSE_SET_POLICYSTATUS_OFFSET UNITYSDK_OFFSET(0xD7C7170)
#define AMAZON_S3_MODEL_GETBUCKETPOLICYSTATUSRESPONSE__CTOR_OFFSET UNITYSDK_OFFSET(0xD7C7190)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int GetBucketPolicyStatusResponse_TypeDefinitionIndex = 53802;

	class GetBucketPolicyStatusResponse : public ::Amazon::Runtime::AmazonWebServiceResponse
	{
	public:
		::Amazon::S3::Model::PolicyStatus* policyStatus; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETBUCKETPOLICYSTATUSRESPONSE__CTOR_OFFSET))(this);
		}

		::System::Boolean IsSetPolicyStatus()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETBUCKETPOLICYSTATUSRESPONSE_ISSETPOLICYSTATUS_OFFSET))(this);
		}

		::System::Void set_PolicyStatus(::Amazon::S3::Model::PolicyStatus* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::PolicyStatus*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETBUCKETPOLICYSTATUSRESPONSE_SET_POLICYSTATUS_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::S3::Model::PolicyStatus* get_PolicyStatus()
		{
			return ((::Amazon::S3::Model::PolicyStatus*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETBUCKETPOLICYSTATUSRESPONSE_GET_POLICYSTATUS_OFFSET))(this);
		}
	};
}
