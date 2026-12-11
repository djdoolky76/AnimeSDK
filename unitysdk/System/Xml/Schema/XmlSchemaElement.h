#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Xml/Schema/XmlSchemaDerivationMethod.h"
#include "unitysdk/System/Xml/Schema/XmlSchemaForm.h"
#include "unitysdk/System/Xml/Schema/XmlSchemaParticle.h"

namespace System { class String; }
namespace System::Xml { class XmlQualifiedName; }
namespace System::Xml::Schema { class SchemaElementDecl; }
namespace System::Xml::Schema { class XmlSchema; }
namespace System::Xml::Schema { class XmlSchemaObject; }
namespace System::Xml::Schema { class XmlSchemaObjectCollection; }
namespace System::Xml::Schema { class XmlSchemaType; }

#define SYSTEM_XML_SCHEMA_XMLSCHEMAELEMENT_CLONE_1_OFFSET UNITYSDK_OFFSET(0x149178C0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAELEMENT_CLONE_OFFSET UNITYSDK_OFFSET(0x14917560)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAELEMENT_GET_BLOCKRESOLVED_OFFSET UNITYSDK_OFFSET(0x14917460)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAELEMENT_GET_BLOCK_OFFSET UNITYSDK_OFFSET(0x14917510)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAELEMENT_GET_CONSTRAINTS_OFFSET UNITYSDK_OFFSET(0x148CAA30)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAELEMENT_GET_DEFAULTVALUE_OFFSET UNITYSDK_OFFSET(0x149174B0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAELEMENT_GET_ELEMENTDECL_OFFSET UNITYSDK_OFFSET(0x149174A0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAELEMENT_GET_ELEMENTSCHEMATYPE_OFFSET UNITYSDK_OFFSET(0x14917500)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAELEMENT_GET_FINALRESOLVED_OFFSET UNITYSDK_OFFSET(0x149174C0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAELEMENT_GET_FINAL_OFFSET UNITYSDK_OFFSET(0x149179B0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAELEMENT_GET_FIXEDVALUE_OFFSET UNITYSDK_OFFSET(0x149179D0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAELEMENT_GET_FORM_OFFSET UNITYSDK_OFFSET(0x14917950)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAELEMENT_GET_HASABSTRACTATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x14917520)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAELEMENT_GET_HASCONSTRAINTS_OFFSET UNITYSDK_OFFSET(0x148F7E30)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAELEMENT_GET_HASNILLABLEATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x14917960)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAELEMENT_GET_ISABSTRACT_OFFSET UNITYSDK_OFFSET(0x14917970)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAELEMENT_GET_ISLOCALTYPEDERIVATIONCHECKED_OFFSET UNITYSDK_OFFSET(0x14917990)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAELEMENT_GET_ISNILLABLE_OFFSET UNITYSDK_OFFSET(0x149179A0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAELEMENT_GET_NAMEATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x149178E0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAELEMENT_GET_NAMESTRING_OFFSET UNITYSDK_OFFSET(0x14917470)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAELEMENT_GET_NAME_OFFSET UNITYSDK_OFFSET(0x149174E0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAELEMENT_GET_QUALIFIEDNAME_OFFSET UNITYSDK_OFFSET(0x14917910)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAELEMENT_GET_REFNAME_OFFSET UNITYSDK_OFFSET(0x14917540)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAELEMENT_GET_SCHEMATYPENAME_OFFSET UNITYSDK_OFFSET(0x149178D0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAELEMENT_GET_SCHEMATYPE_OFFSET UNITYSDK_OFFSET(0x14917980)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAELEMENT_GET_SUBSTITUTIONGROUP_OFFSET UNITYSDK_OFFSET(0x149174D0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAELEMENT_SETBLOCKRESOLVED_OFFSET UNITYSDK_OFFSET(0x14917440)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAELEMENT_SETELEMENTTYPE_OFFSET UNITYSDK_OFFSET(0x14917410)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAELEMENT_SETFINALRESOLVED_OFFSET UNITYSDK_OFFSET(0x149178F0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAELEMENT_SETQUALIFIEDNAME_OFFSET UNITYSDK_OFFSET(0x149179C0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAELEMENT_SET_BLOCK_OFFSET UNITYSDK_OFFSET(0x14917430)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAELEMENT_SET_DEFAULTVALUE_OFFSET UNITYSDK_OFFSET(0x14917530)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAELEMENT_SET_ELEMENTDECL_OFFSET UNITYSDK_OFFSET(0x14917900)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAELEMENT_SET_FINAL_OFFSET UNITYSDK_OFFSET(0x14917920)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAELEMENT_SET_FIXEDVALUE_OFFSET UNITYSDK_OFFSET(0x149174F0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAELEMENT_SET_FORM_OFFSET UNITYSDK_OFFSET(0x14917450)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAELEMENT_SET_ISABSTRACT_OFFSET UNITYSDK_OFFSET(0x148CD900)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAELEMENT_SET_ISLOCALTYPEDERIVATIONCHECKED_OFFSET UNITYSDK_OFFSET(0x14917550)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAELEMENT_SET_ISNILLABLE_OFFSET UNITYSDK_OFFSET(0x148CDDF0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAELEMENT_SET_NAMEATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x14917940)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAELEMENT_SET_NAME_OFFSET UNITYSDK_OFFSET(0x14917420)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAELEMENT_SET_REFNAME_OFFSET UNITYSDK_OFFSET(0x148C9BB0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAELEMENT_SET_SCHEMATYPENAME_OFFSET UNITYSDK_OFFSET(0x148CA3B0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAELEMENT_SET_SCHEMATYPE_OFFSET UNITYSDK_OFFSET(0x14917930)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAELEMENT_SET_SUBSTITUTIONGROUP_OFFSET UNITYSDK_OFFSET(0x148C7FC0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAELEMENT__CTOR_OFFSET UNITYSDK_OFFSET(0x148CD7B0)

namespace System::Xml::Schema
{
	inline static constexpr unsigned int XmlSchemaElement_TypeDefinitionIndex = 51063;

	class XmlSchemaElement : public ::System::Xml::Schema::XmlSchemaParticle
	{
	public:
		::System::Xml::Schema::SchemaElementDecl* elementDecl; // 0x78
		::System::String* defaultValue; // 0x80
		::System::Xml::XmlQualifiedName* typeName; // 0x88
		::System::String* name; // 0x90
		::System::Xml::XmlQualifiedName* substitutionGroup; // 0x98
		::System::String* fixedValue; // 0xA0
		::System::Xml::XmlQualifiedName* qualifiedName; // 0xA8
		::System::Xml::Schema::XmlSchemaType* type; // 0xB0
		::System::Xml::Schema::XmlSchemaObjectCollection* constraints; // 0xB8
		::System::Xml::Schema::XmlSchemaType* elementType; // 0xC0
		::System::Xml::XmlQualifiedName* refName; // 0xC8
		::System::Xml::Schema::XmlSchemaDerivationMethod block; // 0xD0
		::System::Boolean hasAbstractAttribute; // 0xD4
		::System::Boolean isNillable; // 0xD5
		::System::Byte _padding0[0x2];
		::System::Xml::Schema::XmlSchemaForm form; // 0xD8
		::System::Xml::Schema::XmlSchemaDerivationMethod final; // 0xDC
		::System::Boolean hasNillableAttribute; // 0xE0
		::System::Boolean isAbstract; // 0xE1
		::System::Boolean isLocalTypeDerivationChecked; // 0xE2
		::System::Byte _padding1[0x1];
		::System::Xml::Schema::XmlSchemaDerivationMethod finalResolved; // 0xE4
		::System::Xml::Schema::XmlSchemaDerivationMethod blockResolved; // 0xE8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAELEMENT__CTOR_OFFSET))(this);
		}

		::System::Void SetElementType(::System::Xml::Schema::XmlSchemaType* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaType*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAELEMENT_SETELEMENTTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Name(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAELEMENT_SET_NAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Block(::System::Xml::Schema::XmlSchemaDerivationMethod E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaDerivationMethod))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAELEMENT_SET_BLOCK_OFFSET))(this, E195662459BB85EA);
		}

		::System::Xml::Schema::XmlSchemaObjectCollection* get_Constraints()
		{
			return ((::System::Xml::Schema::XmlSchemaObjectCollection*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAELEMENT_GET_CONSTRAINTS_OFFSET))(this);
		}

		::System::Void SetBlockResolved(::System::Xml::Schema::XmlSchemaDerivationMethod E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaDerivationMethod))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAELEMENT_SETBLOCKRESOLVED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Form(::System::Xml::Schema::XmlSchemaForm E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaForm))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAELEMENT_SET_FORM_OFFSET))(this, E195662459BB85EA);
		}

		::System::Xml::Schema::XmlSchemaDerivationMethod get_BlockResolved()
		{
			return ((::System::Xml::Schema::XmlSchemaDerivationMethod(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAELEMENT_GET_BLOCKRESOLVED_OFFSET))(this);
		}

		::System::String* get_NameString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAELEMENT_GET_NAMESTRING_OFFSET))(this);
		}

		::System::Xml::Schema::SchemaElementDecl* get_ElementDecl()
		{
			return ((::System::Xml::Schema::SchemaElementDecl*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAELEMENT_GET_ELEMENTDECL_OFFSET))(this);
		}

		::System::String* get_DefaultValue()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAELEMENT_GET_DEFAULTVALUE_OFFSET))(this);
		}

		::System::Xml::Schema::XmlSchemaDerivationMethod get_FinalResolved()
		{
			return ((::System::Xml::Schema::XmlSchemaDerivationMethod(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAELEMENT_GET_FINALRESOLVED_OFFSET))(this);
		}

		::System::Xml::XmlQualifiedName* get_SubstitutionGroup()
		{
			return ((::System::Xml::XmlQualifiedName*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAELEMENT_GET_SUBSTITUTIONGROUP_OFFSET))(this);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAELEMENT_GET_NAME_OFFSET))(this);
		}

		::System::Void set_FixedValue(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAELEMENT_SET_FIXEDVALUE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Xml::Schema::XmlSchemaType* get_ElementSchemaType()
		{
			return ((::System::Xml::Schema::XmlSchemaType*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAELEMENT_GET_ELEMENTSCHEMATYPE_OFFSET))(this);
		}

		::System::Xml::Schema::XmlSchemaDerivationMethod get_Block()
		{
			return ((::System::Xml::Schema::XmlSchemaDerivationMethod(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAELEMENT_GET_BLOCK_OFFSET))(this);
		}

		::System::Void set_RefName(::System::Xml::XmlQualifiedName* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::XmlQualifiedName*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAELEMENT_SET_REFNAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_HasAbstractAttribute()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAELEMENT_GET_HASABSTRACTATTRIBUTE_OFFSET))(this);
		}

		::System::Void set_IsNillable(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAELEMENT_SET_ISNILLABLE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_DefaultValue(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAELEMENT_SET_DEFAULTVALUE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Xml::XmlQualifiedName* get_RefName()
		{
			return ((::System::Xml::XmlQualifiedName*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAELEMENT_GET_REFNAME_OFFSET))(this);
		}

		::System::Void set_IsLocalTypeDerivationChecked(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAELEMENT_SET_ISLOCALTYPEDERIVATIONCHECKED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Xml::Schema::XmlSchemaObject* Clone(::System::Xml::Schema::XmlSchema* F3E0D888A95DD952)
		{
			return ((::System::Xml::Schema::XmlSchemaObject*(*)(::PVOID, ::System::Xml::Schema::XmlSchema*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAELEMENT_CLONE_OFFSET))(this, F3E0D888A95DD952);
		}

		::System::Xml::Schema::XmlSchemaObject* Clone_1()
		{
			return ((::System::Xml::Schema::XmlSchemaObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAELEMENT_CLONE_1_OFFSET))(this);
		}

		::System::Xml::XmlQualifiedName* get_SchemaTypeName()
		{
			return ((::System::Xml::XmlQualifiedName*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAELEMENT_GET_SCHEMATYPENAME_OFFSET))(this);
		}

		::System::String* get_NameAttribute()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAELEMENT_GET_NAMEATTRIBUTE_OFFSET))(this);
		}

		::System::Boolean get_HasConstraints()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAELEMENT_GET_HASCONSTRAINTS_OFFSET))(this);
		}

		::System::Void SetFinalResolved(::System::Xml::Schema::XmlSchemaDerivationMethod E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaDerivationMethod))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAELEMENT_SETFINALRESOLVED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ElementDecl(::System::Xml::Schema::SchemaElementDecl* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::SchemaElementDecl*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAELEMENT_SET_ELEMENTDECL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_SchemaTypeName(::System::Xml::XmlQualifiedName* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::XmlQualifiedName*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAELEMENT_SET_SCHEMATYPENAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Xml::XmlQualifiedName* get_QualifiedName()
		{
			return ((::System::Xml::XmlQualifiedName*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAELEMENT_GET_QUALIFIEDNAME_OFFSET))(this);
		}

		::System::Void set_Final(::System::Xml::Schema::XmlSchemaDerivationMethod E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaDerivationMethod))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAELEMENT_SET_FINAL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_IsAbstract(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAELEMENT_SET_ISABSTRACT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_SchemaType(::System::Xml::Schema::XmlSchemaType* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaType*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAELEMENT_SET_SCHEMATYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_NameAttribute(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAELEMENT_SET_NAMEATTRIBUTE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Xml::Schema::XmlSchemaForm get_Form()
		{
			return ((::System::Xml::Schema::XmlSchemaForm(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAELEMENT_GET_FORM_OFFSET))(this);
		}

		::System::Boolean get_HasNillableAttribute()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAELEMENT_GET_HASNILLABLEATTRIBUTE_OFFSET))(this);
		}

		::System::Boolean get_IsAbstract()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAELEMENT_GET_ISABSTRACT_OFFSET))(this);
		}

		::System::Xml::Schema::XmlSchemaType* get_SchemaType()
		{
			return ((::System::Xml::Schema::XmlSchemaType*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAELEMENT_GET_SCHEMATYPE_OFFSET))(this);
		}

		::System::Void set_SubstitutionGroup(::System::Xml::XmlQualifiedName* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::XmlQualifiedName*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAELEMENT_SET_SUBSTITUTIONGROUP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsLocalTypeDerivationChecked()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAELEMENT_GET_ISLOCALTYPEDERIVATIONCHECKED_OFFSET))(this);
		}

		::System::Boolean get_IsNillable()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAELEMENT_GET_ISNILLABLE_OFFSET))(this);
		}

		::System::Xml::Schema::XmlSchemaDerivationMethod get_Final()
		{
			return ((::System::Xml::Schema::XmlSchemaDerivationMethod(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAELEMENT_GET_FINAL_OFFSET))(this);
		}

		::System::Void SetQualifiedName(::System::Xml::XmlQualifiedName* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::XmlQualifiedName*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAELEMENT_SETQUALIFIEDNAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_FixedValue()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAELEMENT_GET_FIXEDVALUE_OFFSET))(this);
		}
	};
}
