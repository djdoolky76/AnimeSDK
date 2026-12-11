#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/AmazonWebServiceResponse.h"

#define AMAZON_S3_MODEL_PUTPUBLICACCESSBLOCKRESPONSE__CTOR_OFFSET UNITYSDK_OFFSET(0xD75F9D0)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int PutPublicAccessBlockResponse_TypeDefinitionIndex = 53554;

	class PutPublicAccessBlockResponse : public ::Amazon::Runtime::AmazonWebServiceResponse
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTPUBLICACCESSBLOCKRESPONSE__CTOR_OFFSET))(this);
		}
	};
}
