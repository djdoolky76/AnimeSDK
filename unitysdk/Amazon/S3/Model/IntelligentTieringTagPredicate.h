#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/S3/Model/IntelligentTieringFilterPredicate.h"

namespace Amazon::S3::Model { class Tag; }
namespace Amazon::S3::Model::Internal { class IIntelligentTieringPredicateVisitor; }

#define AMAZON_S3_MODEL_INTELLIGENTTIERINGTAGPREDICATE_ACCEPT_OFFSET UNITYSDK_OFFSET(0xD7D2CA0)
#define AMAZON_S3_MODEL_INTELLIGENTTIERINGTAGPREDICATE_GET_TAG_OFFSET UNITYSDK_OFFSET(0xD7D2D50)
#define AMAZON_S3_MODEL_INTELLIGENTTIERINGTAGPREDICATE__CTOR_OFFSET UNITYSDK_OFFSET(0xD7D2D40)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int IntelligentTieringTagPredicate_TypeDefinitionIndex = 53857;

	class IntelligentTieringTagPredicate : public ::Amazon::S3::Model::IntelligentTieringFilterPredicate
	{
	public:
		::Amazon::S3::Model::Tag* tag; // 0x10

		::System::Void _ctor(::Amazon::S3::Model::Tag* AF861BD530DB4C30)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::Tag*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTELLIGENTTIERINGTAGPREDICATE__CTOR_OFFSET))(this, AF861BD530DB4C30);
		}

		::System::Void Accept(::Amazon::S3::Model::Internal::IIntelligentTieringPredicateVisitor* A367FE15184D5F27)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::Internal::IIntelligentTieringPredicateVisitor*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTELLIGENTTIERINGTAGPREDICATE_ACCEPT_OFFSET))(this, A367FE15184D5F27);
		}

		::Amazon::S3::Model::Tag* get_Tag()
		{
			return ((::Amazon::S3::Model::Tag*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTELLIGENTTIERINGTAGPREDICATE_GET_TAG_OFFSET))(this);
		}
	};
}
