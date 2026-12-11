#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/AmazonWebServiceResponse.h"

#define AMAZON_S3_MODEL_PUTACLRESPONSE__CTOR_OFFSET UNITYSDK_OFFSET(0xD7A3470)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int PutACLResponse_TypeDefinitionIndex = 53749;

	class PutACLResponse : public ::Amazon::Runtime::AmazonWebServiceResponse
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTACLRESPONSE__CTOR_OFFSET))(this);
		}
	};
}
