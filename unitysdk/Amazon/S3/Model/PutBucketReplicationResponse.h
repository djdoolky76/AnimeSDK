#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/AmazonWebServiceResponse.h"

#define AMAZON_S3_MODEL_PUTBUCKETREPLICATIONRESPONSE__CTOR_OFFSET UNITYSDK_OFFSET(0xD6AF100)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int PutBucketReplicationResponse_TypeDefinitionIndex = 53064;

	class PutBucketReplicationResponse : public ::Amazon::Runtime::AmazonWebServiceResponse
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETREPLICATIONRESPONSE__CTOR_OFFSET))(this);
		}
	};
}
