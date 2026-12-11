#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/S3/Model/LifecycleFilterPredicate.h"

namespace Amazon::S3::Model::Internal { class ILifecyclePredicateVisitor; }
namespace System { class String; }

#define AMAZON_S3_MODEL_LIFECYCLEPREFIXPREDICATE_ACCEPT_OFFSET UNITYSDK_OFFSET(0xD74D5B0)
#define AMAZON_S3_MODEL_LIFECYCLEPREFIXPREDICATE_GET_PREFIX_OFFSET UNITYSDK_OFFSET(0xD74D590)
#define AMAZON_S3_MODEL_LIFECYCLEPREFIXPREDICATE_ISSETPREFIX_OFFSET UNITYSDK_OFFSET(0xD74D580)
#define AMAZON_S3_MODEL_LIFECYCLEPREFIXPREDICATE_SET_PREFIX_OFFSET UNITYSDK_OFFSET(0xD74D5A0)
#define AMAZON_S3_MODEL_LIFECYCLEPREFIXPREDICATE__CTOR_OFFSET UNITYSDK_OFFSET(0xD74D570)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int LifecyclePrefixPredicate_TypeDefinitionIndex = 53492;

	class LifecyclePrefixPredicate : public ::Amazon::S3::Model::LifecycleFilterPredicate
	{
	public:
		::System::String* _Prefix_k__BackingField; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LIFECYCLEPREFIXPREDICATE__CTOR_OFFSET))(this);
		}

		::System::Boolean IsSetPrefix()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LIFECYCLEPREFIXPREDICATE_ISSETPREFIX_OFFSET))(this);
		}

		::System::String* get_Prefix()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LIFECYCLEPREFIXPREDICATE_GET_PREFIX_OFFSET))(this);
		}

		::System::Void set_Prefix(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LIFECYCLEPREFIXPREDICATE_SET_PREFIX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Accept(::Amazon::S3::Model::Internal::ILifecyclePredicateVisitor* F8B72C8D273F3E2B)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::Internal::ILifecyclePredicateVisitor*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LIFECYCLEPREFIXPREDICATE_ACCEPT_OFFSET))(this, F8B72C8D273F3E2B);
		}
	};
}
