#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Xml/Schema/XmlSchemaContent.h"

namespace System::Xml { class XmlQualifiedName; }
namespace System::Xml::Schema { class XmlSchemaAnyAttribute; }
namespace System::Xml::Schema { class XmlSchemaObjectCollection; }
namespace System::Xml::Schema { class XmlSchemaSimpleType; }

#define SYSTEM_XML_SCHEMA_XMLSCHEMASIMPLECONTENTRESTRICTION_GET_ANYATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x14892560)
#define SYSTEM_XML_SCHEMA_XMLSCHEMASIMPLECONTENTRESTRICTION_GET_ATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x14892580)
#define SYSTEM_XML_SCHEMA_XMLSCHEMASIMPLECONTENTRESTRICTION_GET_BASETYPENAME_OFFSET UNITYSDK_OFFSET(0x148926F0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMASIMPLECONTENTRESTRICTION_GET_BASETYPE_OFFSET UNITYSDK_OFFSET(0x148926E0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMASIMPLECONTENTRESTRICTION_GET_FACETS_OFFSET UNITYSDK_OFFSET(0x14892700)
#define SYSTEM_XML_SCHEMA_XMLSCHEMASIMPLECONTENTRESTRICTION_SETATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x14892540)
#define SYSTEM_XML_SCHEMA_XMLSCHEMASIMPLECONTENTRESTRICTION_SET_ANYATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x14892570)
#define SYSTEM_XML_SCHEMA_XMLSCHEMASIMPLECONTENTRESTRICTION_SET_BASETYPENAME_OFFSET UNITYSDK_OFFSET(0x14892650)
#define SYSTEM_XML_SCHEMA_XMLSCHEMASIMPLECONTENTRESTRICTION_SET_BASETYPE_OFFSET UNITYSDK_OFFSET(0x14892550)
#define SYSTEM_XML_SCHEMA_XMLSCHEMASIMPLECONTENTRESTRICTION__CTOR_OFFSET UNITYSDK_OFFSET(0x14892590)

namespace System::Xml::Schema
{
	inline static constexpr unsigned int XmlSchemaSimpleContentRestriction_TypeDefinitionIndex = 50837;

	class XmlSchemaSimpleContentRestriction : public ::System::Xml::Schema::XmlSchemaContent
	{
	public:
		::System::Xml::XmlQualifiedName* baseTypeName; // 0x50
		::System::Xml::Schema::XmlSchemaObjectCollection* attributes; // 0x58
		::System::Xml::Schema::XmlSchemaObjectCollection* facets; // 0x60
		::System::Xml::Schema::XmlSchemaSimpleType* baseType; // 0x68
		::System::Xml::Schema::XmlSchemaAnyAttribute* anyAttribute; // 0x70

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMASIMPLECONTENTRESTRICTION__CTOR_OFFSET))(this);
		}

		::System::Void SetAttributes(::System::Xml::Schema::XmlSchemaObjectCollection* B9F37B13F547EB5A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaObjectCollection*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMASIMPLECONTENTRESTRICTION_SETATTRIBUTES_OFFSET))(this, B9F37B13F547EB5A);
		}

		::System::Void set_BaseType(::System::Xml::Schema::XmlSchemaSimpleType* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaSimpleType*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMASIMPLECONTENTRESTRICTION_SET_BASETYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Xml::Schema::XmlSchemaAnyAttribute* get_AnyAttribute()
		{
			return ((::System::Xml::Schema::XmlSchemaAnyAttribute*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMASIMPLECONTENTRESTRICTION_GET_ANYATTRIBUTE_OFFSET))(this);
		}

		::System::Void set_AnyAttribute(::System::Xml::Schema::XmlSchemaAnyAttribute* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaAnyAttribute*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMASIMPLECONTENTRESTRICTION_SET_ANYATTRIBUTE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Xml::Schema::XmlSchemaObjectCollection* get_Attributes()
		{
			return ((::System::Xml::Schema::XmlSchemaObjectCollection*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMASIMPLECONTENTRESTRICTION_GET_ATTRIBUTES_OFFSET))(this);
		}

		::System::Void set_BaseTypeName(::System::Xml::XmlQualifiedName* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::XmlQualifiedName*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMASIMPLECONTENTRESTRICTION_SET_BASETYPENAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Xml::Schema::XmlSchemaSimpleType* get_BaseType()
		{
			return ((::System::Xml::Schema::XmlSchemaSimpleType*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMASIMPLECONTENTRESTRICTION_GET_BASETYPE_OFFSET))(this);
		}

		::System::Xml::XmlQualifiedName* get_BaseTypeName()
		{
			return ((::System::Xml::XmlQualifiedName*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMASIMPLECONTENTRESTRICTION_GET_BASETYPENAME_OFFSET))(this);
		}

		::System::Xml::Schema::XmlSchemaObjectCollection* get_Facets()
		{
			return ((::System::Xml::Schema::XmlSchemaObjectCollection*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMASIMPLECONTENTRESTRICTION_GET_FACETS_OFFSET))(this);
		}
	};
}
