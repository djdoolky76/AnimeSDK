#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/S3/Model/MetricsFilterPredicate.h"

namespace Amazon::S3::Model::Internal { class IMetricsPredicateVisitor; }
namespace System { class String; }

#define AMAZON_S3_MODEL_METRICSPREFIXPREDICATE_ACCEPT_OFFSET UNITYSDK_OFFSET(0xD6AD190)
#define AMAZON_S3_MODEL_METRICSPREFIXPREDICATE_GET_PREFIX_OFFSET UNITYSDK_OFFSET(0xD6AD180)
#define AMAZON_S3_MODEL_METRICSPREFIXPREDICATE__CTOR_OFFSET UNITYSDK_OFFSET(0xD6AD230)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int MetricsPrefixPredicate_TypeDefinitionIndex = 53055;

	class MetricsPrefixPredicate : public ::Amazon::S3::Model::MetricsFilterPredicate
	{
	public:
		::System::String* prefix; // 0x10

		::System::Void _ctor(::System::String* EBD30E67C619EA94)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_METRICSPREFIXPREDICATE__CTOR_OFFSET))(this, EBD30E67C619EA94);
		}

		::System::String* get_Prefix()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_METRICSPREFIXPREDICATE_GET_PREFIX_OFFSET))(this);
		}

		::System::Void Accept(::Amazon::S3::Model::Internal::IMetricsPredicateVisitor* B72A45257886D78B)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::Internal::IMetricsPredicateVisitor*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_METRICSPREFIXPREDICATE_ACCEPT_OFFSET))(this, B72A45257886D78B);
		}
	};
}
