#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/AmazonWebServiceResponse.h"

#define AMAZON_S3_MODEL_DELETEBUCKETPOLICYRESPONSE__CTOR_OFFSET UNITYSDK_OFFSET(0xD72BA30)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int DeleteBucketPolicyResponse_TypeDefinitionIndex = 53433;

	class DeleteBucketPolicyResponse : public ::Amazon::Runtime::AmazonWebServiceResponse
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_DELETEBUCKETPOLICYRESPONSE__CTOR_OFFSET))(this);
		}
	};
}
