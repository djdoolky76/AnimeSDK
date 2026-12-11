#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/S3/Model/IntelligentTieringFilterPredicate.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define AMAZON_S3_MODEL_INTELLIGENTTIERINGNARYOPERATOR_GET_OPERANDS_OFFSET UNITYSDK_OFFSET(0xD798690)
#define AMAZON_S3_MODEL_INTELLIGENTTIERINGNARYOPERATOR__CTOR_OFFSET UNITYSDK_OFFSET(0xD798680)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int IntelligentTieringNAryOperator_TypeDefinitionIndex = 53721;

	class IntelligentTieringNAryOperator : public ::Amazon::S3::Model::IntelligentTieringFilterPredicate
	{
	public:
		::System::Collections::Generic::List_1<::Amazon::S3::Model::IntelligentTieringFilterPredicate*>* operands; // 0x10

		::System::Void _ctor(::System::Collections::Generic::List_1<::Amazon::S3::Model::IntelligentTieringFilterPredicate*>* A7311EC63977F9F5)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::Amazon::S3::Model::IntelligentTieringFilterPredicate*>*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTELLIGENTTIERINGNARYOPERATOR__CTOR_OFFSET))(this, A7311EC63977F9F5);
		}

		::System::Collections::Generic::List_1<::Amazon::S3::Model::IntelligentTieringFilterPredicate*>* get_Operands()
		{
			return ((::System::Collections::Generic::List_1<::Amazon::S3::Model::IntelligentTieringFilterPredicate*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTELLIGENTTIERINGNARYOPERATOR_GET_OPERANDS_OFFSET))(this);
		}
	};
}
