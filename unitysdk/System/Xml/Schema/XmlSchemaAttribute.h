#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Xml/Schema/XmlSchemaAnnotated.h"
#include "unitysdk/System/Xml/Schema/XmlSchemaForm.h"
#include "unitysdk/System/Xml/Schema/XmlSchemaUse.h"

namespace System { class String; }
namespace System::Xml { class XmlQualifiedName; }
namespace System::Xml::Schema { class SchemaAttDef; }
namespace System::Xml::Schema { class XmlSchemaDatatype; }
namespace System::Xml::Schema { class XmlSchemaObject; }
namespace System::Xml::Schema { class XmlSchemaSimpleType; }

#define SYSTEM_XML_SCHEMA_XMLSCHEMAATTRIBUTE_CLONE_OFFSET UNITYSDK_OFFSET(0x1490F9D0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAATTRIBUTE_GET_ATTDEF_OFFSET UNITYSDK_OFFSET(0x1490FCB0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAATTRIBUTE_GET_ATTRIBUTESCHEMATYPE_OFFSET UNITYSDK_OFFSET(0x1490FC80)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAATTRIBUTE_GET_DATATYPE_OFFSET UNITYSDK_OFFSET(0x1490FC10)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAATTRIBUTE_GET_DEFAULTVALUE_OFFSET UNITYSDK_OFFSET(0x1490FBD0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAATTRIBUTE_GET_FIXEDVALUE_OFFSET UNITYSDK_OFFSET(0x1490FD00)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAATTRIBUTE_GET_FORM_OFFSET UNITYSDK_OFFSET(0x1490FCE0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAATTRIBUTE_GET_NAMEATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x1490FC00)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAATTRIBUTE_GET_NAME_OFFSET UNITYSDK_OFFSET(0x1490FBB0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAATTRIBUTE_GET_QUALIFIEDNAME_OFFSET UNITYSDK_OFFSET(0x1490F9B0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAATTRIBUTE_GET_REFNAME_OFFSET UNITYSDK_OFFSET(0x1490FC70)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAATTRIBUTE_GET_SCHEMATYPENAME_OFFSET UNITYSDK_OFFSET(0x1490FCD0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAATTRIBUTE_GET_SCHEMATYPE_OFFSET UNITYSDK_OFFSET(0x1490FC60)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAATTRIBUTE_GET_USE_OFFSET UNITYSDK_OFFSET(0x1490FC30)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAATTRIBUTE_SETATTRIBUTETYPE_OFFSET UNITYSDK_OFFSET(0x1490F9C0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAATTRIBUTE_SETQUALIFIEDNAME_OFFSET UNITYSDK_OFFSET(0x1490FCF0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAATTRIBUTE_SET_ATTDEF_OFFSET UNITYSDK_OFFSET(0x1490FCA0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAATTRIBUTE_SET_DEFAULTVALUE_OFFSET UNITYSDK_OFFSET(0x1490FBC0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAATTRIBUTE_SET_FIXEDVALUE_OFFSET UNITYSDK_OFFSET(0x1490FC90)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAATTRIBUTE_SET_FORM_OFFSET UNITYSDK_OFFSET(0x1490FCC0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAATTRIBUTE_SET_NAMEATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x1490FBE0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAATTRIBUTE_SET_NAME_OFFSET UNITYSDK_OFFSET(0x1490FC50)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAATTRIBUTE_SET_REFNAME_OFFSET UNITYSDK_OFFSET(0x148CCE70)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAATTRIBUTE_SET_SCHEMATYPENAME_OFFSET UNITYSDK_OFFSET(0x148CAB40)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAATTRIBUTE_SET_SCHEMATYPE_OFFSET UNITYSDK_OFFSET(0x1490FBF0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAATTRIBUTE_SET_USE_OFFSET UNITYSDK_OFFSET(0x1490FC40)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x148CE550)

namespace System::Xml::Schema
{
	inline static constexpr unsigned int XmlSchemaAttribute_TypeDefinitionIndex = 51056;

	class XmlSchemaAttribute : public ::System::Xml::Schema::XmlSchemaAnnotated
	{
	public:
		::System::Xml::XmlQualifiedName* qualifiedName; // 0x50
		::System::String* name; // 0x58
		::System::Xml::XmlQualifiedName* refName; // 0x60
		::System::String* defaultValue; // 0x68
		::System::Xml::Schema::SchemaAttDef* attDef; // 0x70
		::System::String* fixedValue; // 0x78
		::System::Xml::Schema::XmlSchemaSimpleType* attributeType; // 0x80
		::System::Xml::Schema::XmlSchemaSimpleType* type; // 0x88
		::System::Xml::XmlQualifiedName* typeName; // 0x90
		::System::Xml::Schema::XmlSchemaUse use; // 0x98
		::System::Xml::Schema::XmlSchemaForm form; // 0x9C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAATTRIBUTE__CTOR_OFFSET))(this);
		}

		::System::Xml::XmlQualifiedName* get_QualifiedName()
		{
			return ((::System::Xml::XmlQualifiedName*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAATTRIBUTE_GET_QUALIFIEDNAME_OFFSET))(this);
		}

		::System::Void SetAttributeType(::System::Xml::Schema::XmlSchemaSimpleType* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaSimpleType*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAATTRIBUTE_SETATTRIBUTETYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Xml::Schema::XmlSchemaObject* Clone()
		{
			return ((::System::Xml::Schema::XmlSchemaObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAATTRIBUTE_CLONE_OFFSET))(this);
		}

		::System::Void set_RefName(::System::Xml::XmlQualifiedName* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::XmlQualifiedName*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAATTRIBUTE_SET_REFNAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAATTRIBUTE_GET_NAME_OFFSET))(this);
		}

		::System::Void set_DefaultValue(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAATTRIBUTE_SET_DEFAULTVALUE_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_DefaultValue()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAATTRIBUTE_GET_DEFAULTVALUE_OFFSET))(this);
		}

		::System::Void set_NameAttribute(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAATTRIBUTE_SET_NAMEATTRIBUTE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_SchemaType(::System::Xml::Schema::XmlSchemaSimpleType* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaSimpleType*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAATTRIBUTE_SET_SCHEMATYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_NameAttribute()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAATTRIBUTE_GET_NAMEATTRIBUTE_OFFSET))(this);
		}

		::System::Void set_SchemaTypeName(::System::Xml::XmlQualifiedName* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::XmlQualifiedName*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAATTRIBUTE_SET_SCHEMATYPENAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Xml::Schema::XmlSchemaDatatype* get_Datatype()
		{
			return ((::System::Xml::Schema::XmlSchemaDatatype*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAATTRIBUTE_GET_DATATYPE_OFFSET))(this);
		}

		::System::Xml::Schema::XmlSchemaUse get_Use()
		{
			return ((::System::Xml::Schema::XmlSchemaUse(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAATTRIBUTE_GET_USE_OFFSET))(this);
		}

		::System::Void set_Use(::System::Xml::Schema::XmlSchemaUse E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaUse))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAATTRIBUTE_SET_USE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Name(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAATTRIBUTE_SET_NAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Xml::Schema::XmlSchemaSimpleType* get_SchemaType()
		{
			return ((::System::Xml::Schema::XmlSchemaSimpleType*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAATTRIBUTE_GET_SCHEMATYPE_OFFSET))(this);
		}

		::System::Xml::XmlQualifiedName* get_RefName()
		{
			return ((::System::Xml::XmlQualifiedName*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAATTRIBUTE_GET_REFNAME_OFFSET))(this);
		}

		::System::Xml::Schema::XmlSchemaSimpleType* get_AttributeSchemaType()
		{
			return ((::System::Xml::Schema::XmlSchemaSimpleType*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAATTRIBUTE_GET_ATTRIBUTESCHEMATYPE_OFFSET))(this);
		}

		::System::Void set_FixedValue(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAATTRIBUTE_SET_FIXEDVALUE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_AttDef(::System::Xml::Schema::SchemaAttDef* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::SchemaAttDef*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAATTRIBUTE_SET_ATTDEF_OFFSET))(this, E195662459BB85EA);
		}

		::System::Xml::Schema::SchemaAttDef* get_AttDef()
		{
			return ((::System::Xml::Schema::SchemaAttDef*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAATTRIBUTE_GET_ATTDEF_OFFSET))(this);
		}

		::System::Void set_Form(::System::Xml::Schema::XmlSchemaForm E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaForm))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAATTRIBUTE_SET_FORM_OFFSET))(this, E195662459BB85EA);
		}

		::System::Xml::XmlQualifiedName* get_SchemaTypeName()
		{
			return ((::System::Xml::XmlQualifiedName*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAATTRIBUTE_GET_SCHEMATYPENAME_OFFSET))(this);
		}

		::System::Xml::Schema::XmlSchemaForm get_Form()
		{
			return ((::System::Xml::Schema::XmlSchemaForm(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAATTRIBUTE_GET_FORM_OFFSET))(this);
		}

		::System::Void SetQualifiedName(::System::Xml::XmlQualifiedName* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::XmlQualifiedName*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAATTRIBUTE_SETQUALIFIEDNAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_FixedValue()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAATTRIBUTE_GET_FIXEDVALUE_OFFSET))(this);
		}
	};
}
