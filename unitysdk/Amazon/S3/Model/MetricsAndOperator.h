#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/S3/Model/MetricsNAryOperator.h"

namespace Amazon::S3::Model { class MetricsFilterPredicate; }
namespace Amazon::S3::Model::Internal { class IMetricsPredicateVisitor; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AMAZON_S3_MODEL_METRICSANDOPERATOR_ACCEPT_OFFSET UNITYSDK_OFFSET(0xD7710C0)
#define AMAZON_S3_MODEL_METRICSANDOPERATOR__CTOR_OFFSET UNITYSDK_OFFSET(0xD771160)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int MetricsAndOperator_TypeDefinitionIndex = 53613;

	class MetricsAndOperator : public ::Amazon::S3::Model::MetricsNAryOperator
	{
	public:
		::System::Void _ctor(::System::Collections::Generic::List_1<::Amazon::S3::Model::MetricsFilterPredicate*>* A7311EC63977F9F5)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::Amazon::S3::Model::MetricsFilterPredicate*>*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_METRICSANDOPERATOR__CTOR_OFFSET))(this, A7311EC63977F9F5);
		}

		::System::Void Accept(::Amazon::S3::Model::Internal::IMetricsPredicateVisitor* B72A45257886D78B)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::Internal::IMetricsPredicateVisitor*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_METRICSANDOPERATOR_ACCEPT_OFFSET))(this, B72A45257886D78B);
		}
	};
}
