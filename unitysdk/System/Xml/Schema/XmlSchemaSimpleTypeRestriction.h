#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Xml/Schema/XmlSchemaSimpleTypeContent.h"

namespace System::Xml { class XmlQualifiedName; }
namespace System::Xml::Schema { class XmlSchemaObject; }
namespace System::Xml::Schema { class XmlSchemaObjectCollection; }
namespace System::Xml::Schema { class XmlSchemaSimpleType; }

#define SYSTEM_XML_SCHEMA_XMLSCHEMASIMPLETYPERESTRICTION_CLONE_OFFSET UNITYSDK_OFFSET(0x14884670)
#define SYSTEM_XML_SCHEMA_XMLSCHEMASIMPLETYPERESTRICTION_GET_BASETYPENAME_OFFSET UNITYSDK_OFFSET(0x148845B0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMASIMPLETYPERESTRICTION_GET_BASETYPE_OFFSET UNITYSDK_OFFSET(0x148845C0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMASIMPLETYPERESTRICTION_GET_FACETS_OFFSET UNITYSDK_OFFSET(0x148845D0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMASIMPLETYPERESTRICTION_SET_BASETYPENAME_OFFSET UNITYSDK_OFFSET(0x148847E0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMASIMPLETYPERESTRICTION_SET_BASETYPE_OFFSET UNITYSDK_OFFSET(0x14884660)
#define SYSTEM_XML_SCHEMA_XMLSCHEMASIMPLETYPERESTRICTION__CTOR_OFFSET UNITYSDK_OFFSET(0x148845E0)

namespace System::Xml::Schema
{
	inline static constexpr unsigned int XmlSchemaSimpleTypeRestriction_TypeDefinitionIndex = 50829;

	class XmlSchemaSimpleTypeRestriction : public ::System::Xml::Schema::XmlSchemaSimpleTypeContent
	{
	public:
		::System::Xml::Schema::XmlSchemaObjectCollection* facets; // 0x50
		::System::Xml::Schema::XmlSchemaSimpleType* baseType; // 0x58
		::System::Xml::XmlQualifiedName* baseTypeName; // 0x60

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMASIMPLETYPERESTRICTION__CTOR_OFFSET))(this);
		}

		::System::Xml::XmlQualifiedName* get_BaseTypeName()
		{
			return ((::System::Xml::XmlQualifiedName*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMASIMPLETYPERESTRICTION_GET_BASETYPENAME_OFFSET))(this);
		}

		::System::Xml::Schema::XmlSchemaSimpleType* get_BaseType()
		{
			return ((::System::Xml::Schema::XmlSchemaSimpleType*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMASIMPLETYPERESTRICTION_GET_BASETYPE_OFFSET))(this);
		}

		::System::Xml::Schema::XmlSchemaObjectCollection* get_Facets()
		{
			return ((::System::Xml::Schema::XmlSchemaObjectCollection*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMASIMPLETYPERESTRICTION_GET_FACETS_OFFSET))(this);
		}

		::System::Void set_BaseType(::System::Xml::Schema::XmlSchemaSimpleType* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaSimpleType*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMASIMPLETYPERESTRICTION_SET_BASETYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Xml::Schema::XmlSchemaObject* Clone()
		{
			return ((::System::Xml::Schema::XmlSchemaObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMASIMPLETYPERESTRICTION_CLONE_OFFSET))(this);
		}

		::System::Void set_BaseTypeName(::System::Xml::XmlQualifiedName* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::XmlQualifiedName*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMASIMPLETYPERESTRICTION_SET_BASETYPENAME_OFFSET))(this, E195662459BB85EA);
		}
	};
}
