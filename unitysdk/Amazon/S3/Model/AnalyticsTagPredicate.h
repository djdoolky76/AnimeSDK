#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/S3/Model/AnalyticsFilterPredicate.h"

namespace Amazon::S3::Model { class Tag; }
namespace Amazon::S3::Model::Internal { class IAnalyticsPredicateVisitor; }

#define AMAZON_S3_MODEL_ANALYTICSTAGPREDICATE_ACCEPT_OFFSET UNITYSDK_OFFSET(0xD7CF550)
#define AMAZON_S3_MODEL_ANALYTICSTAGPREDICATE_GET_TAG_OFFSET UNITYSDK_OFFSET(0xD7CF5F0)
#define AMAZON_S3_MODEL_ANALYTICSTAGPREDICATE__CTOR_OFFSET UNITYSDK_OFFSET(0xD7CF540)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int AnalyticsTagPredicate_TypeDefinitionIndex = 53839;

	class AnalyticsTagPredicate : public ::Amazon::S3::Model::AnalyticsFilterPredicate
	{
	public:
		::Amazon::S3::Model::Tag* tag; // 0x10

		::System::Void _ctor(::Amazon::S3::Model::Tag* AF861BD530DB4C30)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::Tag*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_ANALYTICSTAGPREDICATE__CTOR_OFFSET))(this, AF861BD530DB4C30);
		}

		::System::Void Accept(::Amazon::S3::Model::Internal::IAnalyticsPredicateVisitor* F2139551494CA924)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::Internal::IAnalyticsPredicateVisitor*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_ANALYTICSTAGPREDICATE_ACCEPT_OFFSET))(this, F2139551494CA924);
		}

		::Amazon::S3::Model::Tag* get_Tag()
		{
			return ((::Amazon::S3::Model::Tag*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_ANALYTICSTAGPREDICATE_GET_TAG_OFFSET))(this);
		}
	};
}
