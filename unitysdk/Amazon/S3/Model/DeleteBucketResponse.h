#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/AmazonWebServiceResponse.h"

#define AMAZON_S3_MODEL_DELETEBUCKETRESPONSE__CTOR_OFFSET UNITYSDK_OFFSET(0xD716630)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int DeleteBucketResponse_TypeDefinitionIndex = 53376;

	class DeleteBucketResponse : public ::Amazon::Runtime::AmazonWebServiceResponse
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_DELETEBUCKETRESPONSE__CTOR_OFFSET))(this);
		}
	};
}
