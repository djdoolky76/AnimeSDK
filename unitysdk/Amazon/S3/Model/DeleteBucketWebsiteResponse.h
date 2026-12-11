#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/AmazonWebServiceResponse.h"

#define AMAZON_S3_MODEL_DELETEBUCKETWEBSITERESPONSE__CTOR_OFFSET UNITYSDK_OFFSET(0xD6C4AB0)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int DeleteBucketWebsiteResponse_TypeDefinitionIndex = 53174;

	class DeleteBucketWebsiteResponse : public ::Amazon::Runtime::AmazonWebServiceResponse
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_DELETEBUCKETWEBSITERESPONSE__CTOR_OFFSET))(this);
		}
	};
}
