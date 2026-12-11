#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Xml/Schema/XmlSchemaExternal.h"

namespace System::Xml::Schema { class XmlSchemaAnnotation; }
namespace System::Xml::Schema { class XmlSchemaObjectCollection; }
namespace System::Xml::Schema { class XmlSchemaObjectTable; }

#define SYSTEM_XML_SCHEMA_XMLSCHEMAREDEFINE_ADDANNOTATION_OFFSET UNITYSDK_OFFSET(0x149A50C0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAREDEFINE_GET_ATTRIBUTEGROUPS_OFFSET UNITYSDK_OFFSET(0x149A5150)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAREDEFINE_GET_GROUPS_OFFSET UNITYSDK_OFFSET(0x149A5160)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAREDEFINE_GET_ITEMS_OFFSET UNITYSDK_OFFSET(0x149A50B0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAREDEFINE_GET_SCHEMATYPES_OFFSET UNITYSDK_OFFSET(0x149A5170)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAREDEFINE__CTOR_OFFSET UNITYSDK_OFFSET(0x149A4FF0)

namespace System::Xml::Schema
{
	inline static constexpr unsigned int XmlSchemaRedefine_TypeDefinitionIndex = 51207;

	class XmlSchemaRedefine : public ::System::Xml::Schema::XmlSchemaExternal
	{
	public:
		::System::Xml::Schema::XmlSchemaObjectTable* attributeGroups; // 0x68
		::System::Xml::Schema::XmlSchemaObjectTable* types; // 0x70
		::System::Xml::Schema::XmlSchemaObjectCollection* items; // 0x78
		::System::Xml::Schema::XmlSchemaObjectTable* groups; // 0x80

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAREDEFINE__CTOR_OFFSET))(this);
		}

		::System::Xml::Schema::XmlSchemaObjectCollection* get_Items()
		{
			return ((::System::Xml::Schema::XmlSchemaObjectCollection*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAREDEFINE_GET_ITEMS_OFFSET))(this);
		}

		::System::Void AddAnnotation(::System::Xml::Schema::XmlSchemaAnnotation* B08755A98783D923)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaAnnotation*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAREDEFINE_ADDANNOTATION_OFFSET))(this, B08755A98783D923);
		}

		::System::Xml::Schema::XmlSchemaObjectTable* get_AttributeGroups()
		{
			return ((::System::Xml::Schema::XmlSchemaObjectTable*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAREDEFINE_GET_ATTRIBUTEGROUPS_OFFSET))(this);
		}

		::System::Xml::Schema::XmlSchemaObjectTable* get_Groups()
		{
			return ((::System::Xml::Schema::XmlSchemaObjectTable*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAREDEFINE_GET_GROUPS_OFFSET))(this);
		}

		::System::Xml::Schema::XmlSchemaObjectTable* get_SchemaTypes()
		{
			return ((::System::Xml::Schema::XmlSchemaObjectTable*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAREDEFINE_GET_SCHEMATYPES_OFFSET))(this);
		}
	};
}
