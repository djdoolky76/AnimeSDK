#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/S3/Model/IntelligentTieringNAryOperator.h"

namespace Amazon::S3::Model { class IntelligentTieringFilterPredicate; }
namespace Amazon::S3::Model::Internal { class IIntelligentTieringPredicateVisitor; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AMAZON_S3_MODEL_INTELLIGENTTIERINGANDOPERATOR_ACCEPT_OFFSET UNITYSDK_OFFSET(0xD7229A0)
#define AMAZON_S3_MODEL_INTELLIGENTTIERINGANDOPERATOR__CTOR_OFFSET UNITYSDK_OFFSET(0xD722990)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int IntelligentTieringAndOperator_TypeDefinitionIndex = 53415;

	class IntelligentTieringAndOperator : public ::Amazon::S3::Model::IntelligentTieringNAryOperator
	{
	public:
		::System::Void _ctor(::System::Collections::Generic::List_1<::Amazon::S3::Model::IntelligentTieringFilterPredicate*>* A7311EC63977F9F5)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::Amazon::S3::Model::IntelligentTieringFilterPredicate*>*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTELLIGENTTIERINGANDOPERATOR__CTOR_OFFSET))(this, A7311EC63977F9F5);
		}

		::System::Void Accept(::Amazon::S3::Model::Internal::IIntelligentTieringPredicateVisitor* E2A3D5A2CDF203AB)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::Internal::IIntelligentTieringPredicateVisitor*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTELLIGENTTIERINGANDOPERATOR_ACCEPT_OFFSET))(this, E2A3D5A2CDF203AB);
		}
	};
}
