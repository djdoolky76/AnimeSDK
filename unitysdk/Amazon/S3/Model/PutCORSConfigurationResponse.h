#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/AmazonWebServiceResponse.h"

#define AMAZON_S3_MODEL_PUTCORSCONFIGURATIONRESPONSE__CTOR_OFFSET UNITYSDK_OFFSET(0xD70DE70)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int PutCORSConfigurationResponse_TypeDefinitionIndex = 53340;

	class PutCORSConfigurationResponse : public ::Amazon::Runtime::AmazonWebServiceResponse
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTCORSCONFIGURATIONRESPONSE__CTOR_OFFSET))(this);
		}
	};
}
