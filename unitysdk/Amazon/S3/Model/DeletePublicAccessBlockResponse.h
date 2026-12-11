#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/AmazonWebServiceResponse.h"

#define AMAZON_S3_MODEL_DELETEPUBLICACCESSBLOCKRESPONSE__CTOR_OFFSET UNITYSDK_OFFSET(0xD7AA7C0)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int DeletePublicAccessBlockResponse_TypeDefinitionIndex = 53770;

	class DeletePublicAccessBlockResponse : public ::Amazon::Runtime::AmazonWebServiceResponse
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_DELETEPUBLICACCESSBLOCKRESPONSE__CTOR_OFFSET))(this);
		}
	};
}
