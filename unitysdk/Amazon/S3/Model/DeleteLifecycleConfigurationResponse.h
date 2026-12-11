#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/AmazonWebServiceResponse.h"

#define AMAZON_S3_MODEL_DELETELIFECYCLECONFIGURATIONRESPONSE__CTOR_OFFSET UNITYSDK_OFFSET(0xD7AAA20)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int DeleteLifecycleConfigurationResponse_TypeDefinitionIndex = 53772;

	class DeleteLifecycleConfigurationResponse : public ::Amazon::Runtime::AmazonWebServiceResponse
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_DELETELIFECYCLECONFIGURATIONRESPONSE__CTOR_OFFSET))(this);
		}
	};
}
