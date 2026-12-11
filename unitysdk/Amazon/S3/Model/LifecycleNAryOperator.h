#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/S3/Model/LifecycleFilterPredicate.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define AMAZON_S3_MODEL_LIFECYCLENARYOPERATOR_GET_OPERANDS_OFFSET UNITYSDK_OFFSET(0xD751A40)
#define AMAZON_S3_MODEL_LIFECYCLENARYOPERATOR_ISSETOPERANDS_OFFSET UNITYSDK_OFFSET(0xD751A50)
#define AMAZON_S3_MODEL_LIFECYCLENARYOPERATOR_SET_OPERANDS_OFFSET UNITYSDK_OFFSET(0xD751A60)
#define AMAZON_S3_MODEL_LIFECYCLENARYOPERATOR__CTOR_OFFSET UNITYSDK_OFFSET(0xD729C70)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int LifecycleNAryOperator_TypeDefinitionIndex = 53508;

	class LifecycleNAryOperator : public ::Amazon::S3::Model::LifecycleFilterPredicate
	{
	public:
		::System::Collections::Generic::List_1<::Amazon::S3::Model::LifecycleFilterPredicate*>* _Operands_k__BackingField; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LIFECYCLENARYOPERATOR__CTOR_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::Amazon::S3::Model::LifecycleFilterPredicate*>* get_Operands()
		{
			return ((::System::Collections::Generic::List_1<::Amazon::S3::Model::LifecycleFilterPredicate*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LIFECYCLENARYOPERATOR_GET_OPERANDS_OFFSET))(this);
		}

		::System::Boolean IsSetOperands()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LIFECYCLENARYOPERATOR_ISSETOPERANDS_OFFSET))(this);
		}

		::System::Void set_Operands(::System::Collections::Generic::List_1<::Amazon::S3::Model::LifecycleFilterPredicate*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::Amazon::S3::Model::LifecycleFilterPredicate*>*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LIFECYCLENARYOPERATOR_SET_OPERANDS_OFFSET))(this, E195662459BB85EA);
		}
	};
}
