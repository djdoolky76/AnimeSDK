#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/AmazonWebServiceResponse.h"

#define AMAZON_S3_MODEL_DELETEBUCKETREPLICATIONRESPONSE__CTOR_OFFSET UNITYSDK_OFFSET(0xD797320)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int DeleteBucketReplicationResponse_TypeDefinitionIndex = 53717;

	class DeleteBucketReplicationResponse : public ::Amazon::Runtime::AmazonWebServiceResponse
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_DELETEBUCKETREPLICATIONRESPONSE__CTOR_OFFSET))(this);
		}
	};
}
