#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::S3::Model { class AnalyticsFilterPredicate; }

#define AMAZON_S3_MODEL_ANALYTICSFILTER_GET_ANALYTICSFILTERPREDICATE_OFFSET UNITYSDK_OFFSET(0xD7226D0)
#define AMAZON_S3_MODEL_ANALYTICSFILTER_SET_ANALYTICSFILTERPREDICATE_OFFSET UNITYSDK_OFFSET(0xD7226E0)
#define AMAZON_S3_MODEL_ANALYTICSFILTER__CTOR_OFFSET UNITYSDK_OFFSET(0xD7226F0)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int AnalyticsFilter_TypeDefinitionIndex = 53413;

	class AnalyticsFilter : public ::System::Object
	{
	public:
		::Amazon::S3::Model::AnalyticsFilterPredicate* analyticsFilterPredicate; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_ANALYTICSFILTER__CTOR_OFFSET))(this);
		}

		::Amazon::S3::Model::AnalyticsFilterPredicate* get_AnalyticsFilterPredicate()
		{
			return ((::Amazon::S3::Model::AnalyticsFilterPredicate*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_ANALYTICSFILTER_GET_ANALYTICSFILTERPREDICATE_OFFSET))(this);
		}

		::System::Void set_AnalyticsFilterPredicate(::Amazon::S3::Model::AnalyticsFilterPredicate* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::AnalyticsFilterPredicate*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_ANALYTICSFILTER_SET_ANALYTICSFILTERPREDICATE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
