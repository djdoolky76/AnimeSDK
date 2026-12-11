#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/AmazonWebServiceResponse.h"

namespace Amazon::S3 { class TransitionDefaultMinimumObjectSize; }

#define AMAZON_S3_MODEL_PUTLIFECYCLECONFIGURATIONRESPONSE_GET_TRANSITIONDEFAULTMINIMUMOBJECTSIZE_OFFSET UNITYSDK_OFFSET(0xD6BDD50)
#define AMAZON_S3_MODEL_PUTLIFECYCLECONFIGURATIONRESPONSE_ISSETTRANSITIONDEFAULTMINIMUMOBJECTSIZE_OFFSET UNITYSDK_OFFSET(0xD6BDC80)
#define AMAZON_S3_MODEL_PUTLIFECYCLECONFIGURATIONRESPONSE_SET_TRANSITIONDEFAULTMINIMUMOBJECTSIZE_OFFSET UNITYSDK_OFFSET(0xD6BDC70)
#define AMAZON_S3_MODEL_PUTLIFECYCLECONFIGURATIONRESPONSE__CTOR_OFFSET UNITYSDK_OFFSET(0xD6BDC60)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int PutLifecycleConfigurationResponse_TypeDefinitionIndex = 53128;

	class PutLifecycleConfigurationResponse : public ::Amazon::Runtime::AmazonWebServiceResponse
	{
	public:
		::Amazon::S3::TransitionDefaultMinimumObjectSize* _transitionDefaultMinimumObjectSize; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTLIFECYCLECONFIGURATIONRESPONSE__CTOR_OFFSET))(this);
		}

		::System::Void set_TransitionDefaultMinimumObjectSize(::Amazon::S3::TransitionDefaultMinimumObjectSize* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::TransitionDefaultMinimumObjectSize*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTLIFECYCLECONFIGURATIONRESPONSE_SET_TRANSITIONDEFAULTMINIMUMOBJECTSIZE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetTransitionDefaultMinimumObjectSize()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTLIFECYCLECONFIGURATIONRESPONSE_ISSETTRANSITIONDEFAULTMINIMUMOBJECTSIZE_OFFSET))(this);
		}

		::Amazon::S3::TransitionDefaultMinimumObjectSize* get_TransitionDefaultMinimumObjectSize()
		{
			return ((::Amazon::S3::TransitionDefaultMinimumObjectSize*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTLIFECYCLECONFIGURATIONRESPONSE_GET_TRANSITIONDEFAULTMINIMUMOBJECTSIZE_OFFSET))(this);
		}
	};
}
