#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Xml/Schema/XmlSchemaAnnotated.h"

namespace System { class String; }
namespace System::Xml { class XmlQualifiedName; }
namespace System::Xml::Schema { class CompiledIdentityConstraint; }
namespace System::Xml::Schema { class XmlSchemaObjectCollection; }
namespace System::Xml::Schema { class XmlSchemaXPath; }

#define SYSTEM_XML_SCHEMA_XMLSCHEMAIDENTITYCONSTRAINT_GET_COMPILEDCONSTRAINT_OFFSET UNITYSDK_OFFSET(0x149B6C90)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAIDENTITYCONSTRAINT_GET_FIELDS_OFFSET UNITYSDK_OFFSET(0x149B6CC0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAIDENTITYCONSTRAINT_GET_NAMEATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x149B6CD0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAIDENTITYCONSTRAINT_GET_NAME_OFFSET UNITYSDK_OFFSET(0x149B6CA0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAIDENTITYCONSTRAINT_GET_QUALIFIEDNAME_OFFSET UNITYSDK_OFFSET(0x149B6CF0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAIDENTITYCONSTRAINT_GET_SELECTOR_OFFSET UNITYSDK_OFFSET(0x149B6C80)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAIDENTITYCONSTRAINT_SETQUALIFIEDNAME_OFFSET UNITYSDK_OFFSET(0x149B6C50)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAIDENTITYCONSTRAINT_SET_COMPILEDCONSTRAINT_OFFSET UNITYSDK_OFFSET(0x149B6CB0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAIDENTITYCONSTRAINT_SET_NAMEATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x149B6C60)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAIDENTITYCONSTRAINT_SET_NAME_OFFSET UNITYSDK_OFFSET(0x149B6CE0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAIDENTITYCONSTRAINT_SET_SELECTOR_OFFSET UNITYSDK_OFFSET(0x149B6C70)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAIDENTITYCONSTRAINT__CTOR_OFFSET UNITYSDK_OFFSET(0x149B6700)

namespace System::Xml::Schema
{
	inline static constexpr unsigned int XmlSchemaIdentityConstraint_TypeDefinitionIndex = 51247;

	class XmlSchemaIdentityConstraint : public ::System::Xml::Schema::XmlSchemaAnnotated
	{
	public:
		::System::Xml::Schema::XmlSchemaXPath* selector; // 0x50
		::System::Xml::XmlQualifiedName* qualifiedName; // 0x58
		::System::Xml::Schema::CompiledIdentityConstraint* compiledConstraint; // 0x60
		::System::Xml::Schema::XmlSchemaObjectCollection* fields; // 0x68
		::System::String* name; // 0x70

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAIDENTITYCONSTRAINT__CTOR_OFFSET))(this);
		}

		::System::Void SetQualifiedName(::System::Xml::XmlQualifiedName* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::XmlQualifiedName*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAIDENTITYCONSTRAINT_SETQUALIFIEDNAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_NameAttribute(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAIDENTITYCONSTRAINT_SET_NAMEATTRIBUTE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Selector(::System::Xml::Schema::XmlSchemaXPath* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaXPath*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAIDENTITYCONSTRAINT_SET_SELECTOR_OFFSET))(this, E195662459BB85EA);
		}

		::System::Xml::Schema::XmlSchemaXPath* get_Selector()
		{
			return ((::System::Xml::Schema::XmlSchemaXPath*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAIDENTITYCONSTRAINT_GET_SELECTOR_OFFSET))(this);
		}

		::System::Xml::Schema::CompiledIdentityConstraint* get_CompiledConstraint()
		{
			return ((::System::Xml::Schema::CompiledIdentityConstraint*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAIDENTITYCONSTRAINT_GET_COMPILEDCONSTRAINT_OFFSET))(this);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAIDENTITYCONSTRAINT_GET_NAME_OFFSET))(this);
		}

		::System::Void set_CompiledConstraint(::System::Xml::Schema::CompiledIdentityConstraint* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::CompiledIdentityConstraint*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAIDENTITYCONSTRAINT_SET_COMPILEDCONSTRAINT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Xml::Schema::XmlSchemaObjectCollection* get_Fields()
		{
			return ((::System::Xml::Schema::XmlSchemaObjectCollection*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAIDENTITYCONSTRAINT_GET_FIELDS_OFFSET))(this);
		}

		::System::String* get_NameAttribute()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAIDENTITYCONSTRAINT_GET_NAMEATTRIBUTE_OFFSET))(this);
		}

		::System::Void set_Name(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAIDENTITYCONSTRAINT_SET_NAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Xml::XmlQualifiedName* get_QualifiedName()
		{
			return ((::System::Xml::XmlQualifiedName*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAIDENTITYCONSTRAINT_GET_QUALIFIEDNAME_OFFSET))(this);
		}
	};
}
