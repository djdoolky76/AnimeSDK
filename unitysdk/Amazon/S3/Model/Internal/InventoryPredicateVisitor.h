#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::S3::Model { class InventoryPrefixPredicate; }
namespace System::Xml { class XmlWriter; }

#define AMAZON_S3_MODEL_INTERNAL_INVENTORYPREDICATEVISITOR_VISIT_OFFSET UNITYSDK_OFFSET(0xD724620)
#define AMAZON_S3_MODEL_INTERNAL_INVENTORYPREDICATEVISITOR__CTOR_OFFSET UNITYSDK_OFFSET(0xD7246F0)

namespace Amazon::S3::Model::Internal
{
	inline static constexpr unsigned int InventoryPredicateVisitor_TypeDefinitionIndex = 53418;

	class InventoryPredicateVisitor : public ::System::Object
	{
	public:
		::System::Xml::XmlWriter* xmlWriter; // 0x10

		::System::Void _ctor(::System::Xml::XmlWriter* FF06656B541952F7)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::XmlWriter*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_INVENTORYPREDICATEVISITOR__CTOR_OFFSET))(this, FF06656B541952F7);
		}

		::System::Void Visit(::Amazon::S3::Model::InventoryPrefixPredicate* B823A470450876FD)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::InventoryPrefixPredicate*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_INVENTORYPREDICATEVISITOR_VISIT_OFFSET))(this, B823A470450876FD);
		}
	};
}
