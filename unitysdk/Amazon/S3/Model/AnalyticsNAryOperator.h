#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/S3/Model/AnalyticsFilterPredicate.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define AMAZON_S3_MODEL_ANALYTICSNARYOPERATOR_GET_OPERANDS_OFFSET UNITYSDK_OFFSET(0xD6B41B0)
#define AMAZON_S3_MODEL_ANALYTICSNARYOPERATOR__CTOR_OFFSET UNITYSDK_OFFSET(0xD6B41A0)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int AnalyticsNAryOperator_TypeDefinitionIndex = 53090;

	class AnalyticsNAryOperator : public ::Amazon::S3::Model::AnalyticsFilterPredicate
	{
	public:
		::System::Collections::Generic::List_1<::Amazon::S3::Model::AnalyticsFilterPredicate*>* operands; // 0x10

		::System::Void _ctor(::System::Collections::Generic::List_1<::Amazon::S3::Model::AnalyticsFilterPredicate*>* A7311EC63977F9F5)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::Amazon::S3::Model::AnalyticsFilterPredicate*>*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_ANALYTICSNARYOPERATOR__CTOR_OFFSET))(this, A7311EC63977F9F5);
		}

		::System::Collections::Generic::List_1<::Amazon::S3::Model::AnalyticsFilterPredicate*>* get_Operands()
		{
			return ((::System::Collections::Generic::List_1<::Amazon::S3::Model::AnalyticsFilterPredicate*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_ANALYTICSNARYOPERATOR_GET_OPERANDS_OFFSET))(this);
		}
	};
}
