#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/AmazonWebServiceResponse.h"

#define AMAZON_S3_MODEL_WRITEGETOBJECTRESPONSERESPONSE__CTOR_OFFSET UNITYSDK_OFFSET(0xD77FF50)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int WriteGetObjectResponseResponse_TypeDefinitionIndex = 53657;

	class WriteGetObjectResponseResponse : public ::Amazon::Runtime::AmazonWebServiceResponse
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_WRITEGETOBJECTRESPONSERESPONSE__CTOR_OFFSET))(this);
		}
	};
}
