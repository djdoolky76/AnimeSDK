#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define AMAZON_S3_MODEL_ANALYTICSFILTERPREDICATE__CTOR_OFFSET UNITYSDK_OFFSET(0xD74EDC0)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int AnalyticsFilterPredicate_TypeDefinitionIndex = 53497;

	class AnalyticsFilterPredicate : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_ANALYTICSFILTERPREDICATE__CTOR_OFFSET))(this);
		}
	};
}
