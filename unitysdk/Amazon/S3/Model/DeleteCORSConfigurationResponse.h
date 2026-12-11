#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/AmazonWebServiceResponse.h"

#define AMAZON_S3_MODEL_DELETECORSCONFIGURATIONRESPONSE__CTOR_OFFSET UNITYSDK_OFFSET(0xD6CCF50)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int DeleteCORSConfigurationResponse_TypeDefinitionIndex = 53215;

	class DeleteCORSConfigurationResponse : public ::Amazon::Runtime::AmazonWebServiceResponse
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_DELETECORSCONFIGURATIONRESPONSE__CTOR_OFFSET))(this);
		}
	};
}
