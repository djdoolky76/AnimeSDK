#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::S3::Model { class MetricsFilterPredicate; }

#define AMAZON_S3_MODEL_METRICSFILTER_GET_METRICSFILTERPREDICATE_OFFSET UNITYSDK_OFFSET(0xD6DCD50)
#define AMAZON_S3_MODEL_METRICSFILTER_SET_METRICSFILTERPREDICATE_OFFSET UNITYSDK_OFFSET(0xD6DCD70)
#define AMAZON_S3_MODEL_METRICSFILTER__CTOR_OFFSET UNITYSDK_OFFSET(0xD6DCD60)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int MetricsFilter_TypeDefinitionIndex = 53259;

	class MetricsFilter : public ::System::Object
	{
	public:
		::Amazon::S3::Model::MetricsFilterPredicate* metricsFilterPredicate; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_METRICSFILTER__CTOR_OFFSET))(this);
		}

		::Amazon::S3::Model::MetricsFilterPredicate* get_MetricsFilterPredicate()
		{
			return ((::Amazon::S3::Model::MetricsFilterPredicate*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_METRICSFILTER_GET_METRICSFILTERPREDICATE_OFFSET))(this);
		}

		::System::Void set_MetricsFilterPredicate(::Amazon::S3::Model::MetricsFilterPredicate* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::MetricsFilterPredicate*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_METRICSFILTER_SET_METRICSFILTERPREDICATE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
