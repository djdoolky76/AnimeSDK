#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/S3/Model/MetricsFilterPredicate.h"

namespace Amazon::S3::Model { class Tag; }
namespace Amazon::S3::Model::Internal { class IMetricsPredicateVisitor; }

#define AMAZON_S3_MODEL_METRICSTAGPREDICATE_ACCEPT_OFFSET UNITYSDK_OFFSET(0xD7626A0)
#define AMAZON_S3_MODEL_METRICSTAGPREDICATE_GET_TAG_OFFSET UNITYSDK_OFFSET(0xD762740)
#define AMAZON_S3_MODEL_METRICSTAGPREDICATE__CTOR_OFFSET UNITYSDK_OFFSET(0xD762750)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int MetricsTagPredicate_TypeDefinitionIndex = 53563;

	class MetricsTagPredicate : public ::Amazon::S3::Model::MetricsFilterPredicate
	{
	public:
		::Amazon::S3::Model::Tag* tag; // 0x10

		::System::Void _ctor(::Amazon::S3::Model::Tag* AF861BD530DB4C30)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::Tag*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_METRICSTAGPREDICATE__CTOR_OFFSET))(this, AF861BD530DB4C30);
		}

		::System::Void Accept(::Amazon::S3::Model::Internal::IMetricsPredicateVisitor* B72A45257886D78B)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::Internal::IMetricsPredicateVisitor*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_METRICSTAGPREDICATE_ACCEPT_OFFSET))(this, B72A45257886D78B);
		}

		::Amazon::S3::Model::Tag* get_Tag()
		{
			return ((::Amazon::S3::Model::Tag*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_METRICSTAGPREDICATE_GET_TAG_OFFSET))(this);
		}
	};
}
