#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/S3/Model/InventoryFilterPredicate.h"

namespace Amazon::S3::Model::Internal { class IInventoryPredicateVisitor; }
namespace System { class String; }

#define AMAZON_S3_MODEL_INVENTORYPREFIXPREDICATE_ACCEPT_OFFSET UNITYSDK_OFFSET(0xD751CC0)
#define AMAZON_S3_MODEL_INVENTORYPREFIXPREDICATE_GET_PREFIX_OFFSET UNITYSDK_OFFSET(0xD751D60)
#define AMAZON_S3_MODEL_INVENTORYPREFIXPREDICATE__CTOR_OFFSET UNITYSDK_OFFSET(0xD751D70)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int InventoryPrefixPredicate_TypeDefinitionIndex = 53511;

	class InventoryPrefixPredicate : public ::Amazon::S3::Model::InventoryFilterPredicate
	{
	public:
		::System::String* prefix; // 0x10

		::System::Void _ctor(::System::String* EBD30E67C619EA94)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INVENTORYPREFIXPREDICATE__CTOR_OFFSET))(this, EBD30E67C619EA94);
		}

		::System::Void Accept(::Amazon::S3::Model::Internal::IInventoryPredicateVisitor* B2451BF11335C396)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::Internal::IInventoryPredicateVisitor*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INVENTORYPREFIXPREDICATE_ACCEPT_OFFSET))(this, B2451BF11335C396);
		}

		::System::String* get_Prefix()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INVENTORYPREFIXPREDICATE_GET_PREFIX_OFFSET))(this);
		}
	};
}
