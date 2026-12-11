#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define AMAZON_S3_MODEL_METRICSFILTERPREDICATE__CTOR_OFFSET UNITYSDK_OFFSET(0xD7CCF60)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int MetricsFilterPredicate_TypeDefinitionIndex = 53828;

	class MetricsFilterPredicate : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_METRICSFILTERPREDICATE__CTOR_OFFSET))(this);
		}
	};
}
