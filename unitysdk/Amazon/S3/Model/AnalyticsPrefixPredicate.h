#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/S3/Model/AnalyticsFilterPredicate.h"

namespace Amazon::S3::Model::Internal { class IAnalyticsPredicateVisitor; }
namespace System { class String; }

#define AMAZON_S3_MODEL_ANALYTICSPREFIXPREDICATE_ACCEPT_OFFSET UNITYSDK_OFFSET(0xD6C36A0)
#define AMAZON_S3_MODEL_ANALYTICSPREFIXPREDICATE_GET_PREFIX_OFFSET UNITYSDK_OFFSET(0xD6C3750)
#define AMAZON_S3_MODEL_ANALYTICSPREFIXPREDICATE__CTOR_OFFSET UNITYSDK_OFFSET(0xD6C3740)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int AnalyticsPrefixPredicate_TypeDefinitionIndex = 53163;

	class AnalyticsPrefixPredicate : public ::Amazon::S3::Model::AnalyticsFilterPredicate
	{
	public:
		::System::String* prefix; // 0x10

		::System::Void _ctor(::System::String* EBD30E67C619EA94)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_ANALYTICSPREFIXPREDICATE__CTOR_OFFSET))(this, EBD30E67C619EA94);
		}

		::System::Void Accept(::Amazon::S3::Model::Internal::IAnalyticsPredicateVisitor* F2139551494CA924)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::Internal::IAnalyticsPredicateVisitor*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_ANALYTICSPREFIXPREDICATE_ACCEPT_OFFSET))(this, F2139551494CA924);
		}

		::System::String* get_Prefix()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_ANALYTICSPREFIXPREDICATE_GET_PREFIX_OFFSET))(this);
		}
	};
}
