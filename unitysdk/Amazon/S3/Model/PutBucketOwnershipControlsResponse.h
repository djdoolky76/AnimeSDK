#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/AmazonWebServiceResponse.h"

#define AMAZON_S3_MODEL_PUTBUCKETOWNERSHIPCONTROLSRESPONSE__CTOR_OFFSET UNITYSDK_OFFSET(0xD71ACE0)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int PutBucketOwnershipControlsResponse_TypeDefinitionIndex = 53386;

	class PutBucketOwnershipControlsResponse : public ::Amazon::Runtime::AmazonWebServiceResponse
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETOWNERSHIPCONTROLSRESPONSE__CTOR_OFFSET))(this);
		}
	};
}
