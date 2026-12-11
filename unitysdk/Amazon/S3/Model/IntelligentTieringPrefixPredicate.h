#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/S3/Model/IntelligentTieringFilterPredicate.h"

namespace Amazon::S3::Model::Internal { class IIntelligentTieringPredicateVisitor; }
namespace System { class String; }

#define AMAZON_S3_MODEL_INTELLIGENTTIERINGPREFIXPREDICATE_ACCEPT_OFFSET UNITYSDK_OFFSET(0xD709590)
#define AMAZON_S3_MODEL_INTELLIGENTTIERINGPREFIXPREDICATE_GET_PREFIX_OFFSET UNITYSDK_OFFSET(0xD709630)
#define AMAZON_S3_MODEL_INTELLIGENTTIERINGPREFIXPREDICATE__CTOR_OFFSET UNITYSDK_OFFSET(0xD709580)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int IntelligentTieringPrefixPredicate_TypeDefinitionIndex = 53332;

	class IntelligentTieringPrefixPredicate : public ::Amazon::S3::Model::IntelligentTieringFilterPredicate
	{
	public:
		::System::String* prefix; // 0x10

		::System::Void _ctor(::System::String* EBD30E67C619EA94)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTELLIGENTTIERINGPREFIXPREDICATE__CTOR_OFFSET))(this, EBD30E67C619EA94);
		}

		::System::Void Accept(::Amazon::S3::Model::Internal::IIntelligentTieringPredicateVisitor* E2A3D5A2CDF203AB)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::Internal::IIntelligentTieringPredicateVisitor*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTELLIGENTTIERINGPREFIXPREDICATE_ACCEPT_OFFSET))(this, E2A3D5A2CDF203AB);
		}

		::System::String* get_Prefix()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTELLIGENTTIERINGPREFIXPREDICATE_GET_PREFIX_OFFSET))(this);
		}
	};
}
