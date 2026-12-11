#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/AmazonWebServiceResponse.h"

namespace Amazon::S3 { class TransitionDefaultMinimumObjectSize; }
namespace Amazon::S3::Model { class LifecycleConfiguration; }

#define AMAZON_S3_MODEL_GETLIFECYCLECONFIGURATIONRESPONSE_GET_CONFIGURATION_OFFSET UNITYSDK_OFFSET(0xD779810)
#define AMAZON_S3_MODEL_GETLIFECYCLECONFIGURATIONRESPONSE_GET_TRANSITIONDEFAULTMINIMUMOBJECTSIZE_OFFSET UNITYSDK_OFFSET(0xD779730)
#define AMAZON_S3_MODEL_GETLIFECYCLECONFIGURATIONRESPONSE_ISSETTRANSITIONDEFAULTMINIMUMOBJECTSIZE_OFFSET UNITYSDK_OFFSET(0xD779740)
#define AMAZON_S3_MODEL_GETLIFECYCLECONFIGURATIONRESPONSE_SET_CONFIGURATION_OFFSET UNITYSDK_OFFSET(0xD779720)
#define AMAZON_S3_MODEL_GETLIFECYCLECONFIGURATIONRESPONSE_SET_TRANSITIONDEFAULTMINIMUMOBJECTSIZE_OFFSET UNITYSDK_OFFSET(0xD779870)
#define AMAZON_S3_MODEL_GETLIFECYCLECONFIGURATIONRESPONSE__CTOR_OFFSET UNITYSDK_OFFSET(0xD779880)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int GetLifecycleConfigurationResponse_TypeDefinitionIndex = 53629;

	class GetLifecycleConfigurationResponse : public ::Amazon::Runtime::AmazonWebServiceResponse
	{
	public:
		::Amazon::S3::Model::LifecycleConfiguration* configuration; // 0x28
		::Amazon::S3::TransitionDefaultMinimumObjectSize* _transitionDefaultMinimumObjectSize; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETLIFECYCLECONFIGURATIONRESPONSE__CTOR_OFFSET))(this);
		}

		::System::Void set_Configuration(::Amazon::S3::Model::LifecycleConfiguration* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::LifecycleConfiguration*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETLIFECYCLECONFIGURATIONRESPONSE_SET_CONFIGURATION_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::S3::TransitionDefaultMinimumObjectSize* get_TransitionDefaultMinimumObjectSize()
		{
			return ((::Amazon::S3::TransitionDefaultMinimumObjectSize*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETLIFECYCLECONFIGURATIONRESPONSE_GET_TRANSITIONDEFAULTMINIMUMOBJECTSIZE_OFFSET))(this);
		}

		::System::Boolean IsSetTransitionDefaultMinimumObjectSize()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETLIFECYCLECONFIGURATIONRESPONSE_ISSETTRANSITIONDEFAULTMINIMUMOBJECTSIZE_OFFSET))(this);
		}

		::Amazon::S3::Model::LifecycleConfiguration* get_Configuration()
		{
			return ((::Amazon::S3::Model::LifecycleConfiguration*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETLIFECYCLECONFIGURATIONRESPONSE_GET_CONFIGURATION_OFFSET))(this);
		}

		::System::Void set_TransitionDefaultMinimumObjectSize(::Amazon::S3::TransitionDefaultMinimumObjectSize* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::TransitionDefaultMinimumObjectSize*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETLIFECYCLECONFIGURATIONRESPONSE_SET_TRANSITIONDEFAULTMINIMUMOBJECTSIZE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
