#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/S3/Model/MetricsFilterPredicate.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define AMAZON_S3_MODEL_METRICSNARYOPERATOR_GET_OPERANDS_OFFSET UNITYSDK_OFFSET(0xD6BCA30)
#define AMAZON_S3_MODEL_METRICSNARYOPERATOR__CTOR_OFFSET UNITYSDK_OFFSET(0xD6BCA40)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int MetricsNAryOperator_TypeDefinitionIndex = 53126;

	class MetricsNAryOperator : public ::Amazon::S3::Model::MetricsFilterPredicate
	{
	public:
		::System::Collections::Generic::List_1<::Amazon::S3::Model::MetricsFilterPredicate*>* operands; // 0x10

		::System::Void _ctor(::System::Collections::Generic::List_1<::Amazon::S3::Model::MetricsFilterPredicate*>* A7311EC63977F9F5)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::Amazon::S3::Model::MetricsFilterPredicate*>*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_METRICSNARYOPERATOR__CTOR_OFFSET))(this, A7311EC63977F9F5);
		}

		::System::Collections::Generic::List_1<::Amazon::S3::Model::MetricsFilterPredicate*>* get_Operands()
		{
			return ((::System::Collections::Generic::List_1<::Amazon::S3::Model::MetricsFilterPredicate*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_METRICSNARYOPERATOR_GET_OPERANDS_OFFSET))(this);
		}
	};
}
