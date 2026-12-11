#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/AmazonWebServiceResponse.h"

namespace System { class String; }

#define AMAZON_S3_MODEL_GETBUCKETPOLICYRESPONSE_GET_POLICY_OFFSET UNITYSDK_OFFSET(0xD6C2620)
#define AMAZON_S3_MODEL_GETBUCKETPOLICYRESPONSE_ISSETPOLICY_OFFSET UNITYSDK_OFFSET(0xD6C25F0)
#define AMAZON_S3_MODEL_GETBUCKETPOLICYRESPONSE_SET_POLICY_OFFSET UNITYSDK_OFFSET(0xD6C2600)
#define AMAZON_S3_MODEL_GETBUCKETPOLICYRESPONSE__CTOR_OFFSET UNITYSDK_OFFSET(0xD6C2610)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int GetBucketPolicyResponse_TypeDefinitionIndex = 53156;

	class GetBucketPolicyResponse : public ::Amazon::Runtime::AmazonWebServiceResponse
	{
	public:
		::System::String* _Policy_k__BackingField; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETBUCKETPOLICYRESPONSE__CTOR_OFFSET))(this);
		}

		::System::Boolean IsSetPolicy()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETBUCKETPOLICYRESPONSE_ISSETPOLICY_OFFSET))(this);
		}

		::System::Void set_Policy(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETBUCKETPOLICYRESPONSE_SET_POLICY_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_Policy()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETBUCKETPOLICYRESPONSE_GET_POLICY_OFFSET))(this);
		}
	};
}
