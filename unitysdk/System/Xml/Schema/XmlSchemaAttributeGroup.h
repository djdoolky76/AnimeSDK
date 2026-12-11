#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Xml/Schema/XmlSchemaAnnotated.h"

namespace System { class String; }
namespace System::Xml { class XmlQualifiedName; }
namespace System::Xml::Schema { class XmlSchemaAnyAttribute; }
namespace System::Xml::Schema { class XmlSchemaObject; }
namespace System::Xml::Schema { class XmlSchemaObjectCollection; }
namespace System::Xml::Schema { class XmlSchemaObjectTable; }

#define SYSTEM_XML_SCHEMA_XMLSCHEMAATTRIBUTEGROUP_CLONE_OFFSET UNITYSDK_OFFSET(0x148FDA80)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAATTRIBUTEGROUP_GET_ANYATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x148FD9D0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAATTRIBUTEGROUP_GET_ATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x148FDB60)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAATTRIBUTEGROUP_GET_ATTRIBUTEUSES_OFFSET UNITYSDK_OFFSET(0x148FD9E0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAATTRIBUTEGROUP_GET_ATTRIBUTEWILDCARD_OFFSET UNITYSDK_OFFSET(0x148FD9C0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAATTRIBUTEGROUP_GET_NAMEATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x148FDBC0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAATTRIBUTEGROUP_GET_NAME_OFFSET UNITYSDK_OFFSET(0x148FDA50)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAATTRIBUTEGROUP_GET_QUALIFIEDNAME_OFFSET UNITYSDK_OFFSET(0x148FD9B0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAATTRIBUTEGROUP_GET_REDEFINEDATTRIBUTEGROUP_OFFSET UNITYSDK_OFFSET(0x148FDBA0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAATTRIBUTEGROUP_GET_REDEFINED_OFFSET UNITYSDK_OFFSET(0x148FDA70)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAATTRIBUTEGROUP_GET_SELFREFERENCECOUNT_OFFSET UNITYSDK_OFFSET(0x148FDA40)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAATTRIBUTEGROUP_SETQUALIFIEDNAME_OFFSET UNITYSDK_OFFSET(0x148FDB70)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAATTRIBUTEGROUP_SET_ANYATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x148FDBE0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAATTRIBUTEGROUP_SET_ATTRIBUTEWILDCARD_OFFSET UNITYSDK_OFFSET(0x148FDB80)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAATTRIBUTEGROUP_SET_NAMEATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x148FDBB0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAATTRIBUTEGROUP_SET_NAME_OFFSET UNITYSDK_OFFSET(0x148FDBD0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAATTRIBUTEGROUP_SET_REDEFINED_OFFSET UNITYSDK_OFFSET(0x148FDA60)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAATTRIBUTEGROUP_SET_SELFREFERENCECOUNT_OFFSET UNITYSDK_OFFSET(0x148FDB90)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAATTRIBUTEGROUP__CTOR_OFFSET UNITYSDK_OFFSET(0x148D5C70)

namespace System::Xml::Schema
{
	inline static constexpr unsigned int XmlSchemaAttributeGroup_TypeDefinitionIndex = 51026;

	class XmlSchemaAttributeGroup : public ::System::Xml::Schema::XmlSchemaAnnotated
	{
	public:
		::System::Xml::Schema::XmlSchemaAnyAttribute* anyAttribute; // 0x50
		::System::Xml::Schema::XmlSchemaObjectCollection* attributes; // 0x58
		::System::Xml::Schema::XmlSchemaObjectTable* attributeUses; // 0x60
		::System::String* name; // 0x68
		::System::Xml::Schema::XmlSchemaAnyAttribute* attributeWildcard; // 0x70
		::System::Xml::Schema::XmlSchemaAttributeGroup* redefined; // 0x78
		::System::Xml::XmlQualifiedName* qname; // 0x80
		::System::Int32 selfReferenceCount; // 0x88

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAATTRIBUTEGROUP__CTOR_OFFSET))(this);
		}

		::System::Xml::XmlQualifiedName* get_QualifiedName()
		{
			return ((::System::Xml::XmlQualifiedName*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAATTRIBUTEGROUP_GET_QUALIFIEDNAME_OFFSET))(this);
		}

		::System::Xml::Schema::XmlSchemaAnyAttribute* get_AttributeWildcard()
		{
			return ((::System::Xml::Schema::XmlSchemaAnyAttribute*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAATTRIBUTEGROUP_GET_ATTRIBUTEWILDCARD_OFFSET))(this);
		}

		::System::Xml::Schema::XmlSchemaAnyAttribute* get_AnyAttribute()
		{
			return ((::System::Xml::Schema::XmlSchemaAnyAttribute*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAATTRIBUTEGROUP_GET_ANYATTRIBUTE_OFFSET))(this);
		}

		::System::Xml::Schema::XmlSchemaObjectTable* get_AttributeUses()
		{
			return ((::System::Xml::Schema::XmlSchemaObjectTable*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAATTRIBUTEGROUP_GET_ATTRIBUTEUSES_OFFSET))(this);
		}

		::System::Int32 get_SelfReferenceCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAATTRIBUTEGROUP_GET_SELFREFERENCECOUNT_OFFSET))(this);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAATTRIBUTEGROUP_GET_NAME_OFFSET))(this);
		}

		::System::Void set_Redefined(::System::Xml::Schema::XmlSchemaAttributeGroup* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaAttributeGroup*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAATTRIBUTEGROUP_SET_REDEFINED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Xml::Schema::XmlSchemaAttributeGroup* get_Redefined()
		{
			return ((::System::Xml::Schema::XmlSchemaAttributeGroup*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAATTRIBUTEGROUP_GET_REDEFINED_OFFSET))(this);
		}

		::System::Xml::Schema::XmlSchemaObject* Clone()
		{
			return ((::System::Xml::Schema::XmlSchemaObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAATTRIBUTEGROUP_CLONE_OFFSET))(this);
		}

		::System::Xml::Schema::XmlSchemaObjectCollection* get_Attributes()
		{
			return ((::System::Xml::Schema::XmlSchemaObjectCollection*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAATTRIBUTEGROUP_GET_ATTRIBUTES_OFFSET))(this);
		}

		::System::Void SetQualifiedName(::System::Xml::XmlQualifiedName* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::XmlQualifiedName*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAATTRIBUTEGROUP_SETQUALIFIEDNAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_AttributeWildcard(::System::Xml::Schema::XmlSchemaAnyAttribute* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaAnyAttribute*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAATTRIBUTEGROUP_SET_ATTRIBUTEWILDCARD_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_SelfReferenceCount(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAATTRIBUTEGROUP_SET_SELFREFERENCECOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Xml::Schema::XmlSchemaAttributeGroup* get_RedefinedAttributeGroup()
		{
			return ((::System::Xml::Schema::XmlSchemaAttributeGroup*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAATTRIBUTEGROUP_GET_REDEFINEDATTRIBUTEGROUP_OFFSET))(this);
		}

		::System::Void set_NameAttribute(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAATTRIBUTEGROUP_SET_NAMEATTRIBUTE_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_NameAttribute()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAATTRIBUTEGROUP_GET_NAMEATTRIBUTE_OFFSET))(this);
		}

		::System::Void set_Name(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAATTRIBUTEGROUP_SET_NAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_AnyAttribute(::System::Xml::Schema::XmlSchemaAnyAttribute* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaAnyAttribute*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAATTRIBUTEGROUP_SET_ANYATTRIBUTE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
