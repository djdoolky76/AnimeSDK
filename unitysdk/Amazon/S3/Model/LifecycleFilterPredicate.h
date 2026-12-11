#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define AMAZON_S3_MODEL_LIFECYCLEFILTERPREDICATE__CTOR_OFFSET UNITYSDK_OFFSET(0xD6C14B0)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int LifecycleFilterPredicate_TypeDefinitionIndex = 53150;

	class LifecycleFilterPredicate : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LIFECYCLEFILTERPREDICATE__CTOR_OFFSET))(this);
		}
	};
}
