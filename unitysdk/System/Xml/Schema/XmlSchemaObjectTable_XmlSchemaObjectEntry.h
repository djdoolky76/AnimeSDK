#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System::Xml { class XmlQualifiedName; }
namespace System::Xml::Schema { class XmlSchemaObject; }

#define SYSTEM_XML_SCHEMA_XMLSCHEMAOBJECTTABLE_XMLSCHEMAOBJECTENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0x1481B9D0)

namespace System::Xml::Schema
{
	inline static constexpr unsigned int XmlSchemaObjectTable_XmlSchemaObjectEntry_TypeDefinitionIndex = 50764;

	struct alignas(8) XmlSchemaObjectTable_XmlSchemaObjectEntry
	{
		::System::Xml::XmlQualifiedName* qname; // 0x10
		::System::Xml::Schema::XmlSchemaObject* xso; // 0x18

		::System::Void _ctor(::System::Xml::XmlQualifiedName* E72BDBB74FF9E4A2, ::System::Xml::Schema::XmlSchemaObject* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::XmlQualifiedName*, ::System::Xml::Schema::XmlSchemaObject*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAOBJECTTABLE_XMLSCHEMAOBJECTENTRY__CTOR_OFFSET))(this, E72BDBB74FF9E4A2, E195662459BB85EA);
		}
	};
}
