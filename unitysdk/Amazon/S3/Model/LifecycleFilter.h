#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::S3::Model { class LifecycleFilterPredicate; }

#define AMAZON_S3_MODEL_LIFECYCLEFILTER_GET_LIFECYCLEFILTERPREDICATE_OFFSET UNITYSDK_OFFSET(0xD7CDF30)
#define AMAZON_S3_MODEL_LIFECYCLEFILTER_ISSETLIFECYCLEFILTERPREDICATE_OFFSET UNITYSDK_OFFSET(0xD7CDF50)
#define AMAZON_S3_MODEL_LIFECYCLEFILTER_SET_LIFECYCLEFILTERPREDICATE_OFFSET UNITYSDK_OFFSET(0xD7CDF40)
#define AMAZON_S3_MODEL_LIFECYCLEFILTER__CTOR_OFFSET UNITYSDK_OFFSET(0xD7CDF60)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int LifecycleFilter_TypeDefinitionIndex = 53833;

	class LifecycleFilter : public ::System::Object
	{
	public:
		::Amazon::S3::Model::LifecycleFilterPredicate* _LifecycleFilterPredicate_k__BackingField; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LIFECYCLEFILTER__CTOR_OFFSET))(this);
		}

		::Amazon::S3::Model::LifecycleFilterPredicate* get_LifecycleFilterPredicate()
		{
			return ((::Amazon::S3::Model::LifecycleFilterPredicate*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LIFECYCLEFILTER_GET_LIFECYCLEFILTERPREDICATE_OFFSET))(this);
		}

		::System::Void set_LifecycleFilterPredicate(::Amazon::S3::Model::LifecycleFilterPredicate* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::LifecycleFilterPredicate*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LIFECYCLEFILTER_SET_LIFECYCLEFILTERPREDICATE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetLifecycleFilterPredicate()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LIFECYCLEFILTER_ISSETLIFECYCLEFILTERPREDICATE_OFFSET))(this);
		}
	};
}
