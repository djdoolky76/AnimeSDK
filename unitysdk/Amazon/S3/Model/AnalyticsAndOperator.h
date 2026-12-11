#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/S3/Model/AnalyticsNAryOperator.h"

namespace Amazon::S3::Model { class AnalyticsFilterPredicate; }
namespace Amazon::S3::Model::Internal { class IAnalyticsPredicateVisitor; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AMAZON_S3_MODEL_ANALYTICSANDOPERATOR_ACCEPT_OFFSET UNITYSDK_OFFSET(0xD7C9850)
#define AMAZON_S3_MODEL_ANALYTICSANDOPERATOR__CTOR_OFFSET UNITYSDK_OFFSET(0xD7C9840)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int AnalyticsAndOperator_TypeDefinitionIndex = 53809;

	class AnalyticsAndOperator : public ::Amazon::S3::Model::AnalyticsNAryOperator
	{
	public:
		::System::Void _ctor(::System::Collections::Generic::List_1<::Amazon::S3::Model::AnalyticsFilterPredicate*>* A7311EC63977F9F5)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::Amazon::S3::Model::AnalyticsFilterPredicate*>*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_ANALYTICSANDOPERATOR__CTOR_OFFSET))(this, A7311EC63977F9F5);
		}

		::System::Void Accept(::Amazon::S3::Model::Internal::IAnalyticsPredicateVisitor* F2139551494CA924)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::Internal::IAnalyticsPredicateVisitor*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_ANALYTICSANDOPERATOR_ACCEPT_OFFSET))(this, F2139551494CA924);
		}
	};
}
