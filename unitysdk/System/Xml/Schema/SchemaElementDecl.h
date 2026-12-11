#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Xml/Schema/SchemaDeclBase.h"
#include "unitysdk/System/Xml/Schema/XmlSchemaDerivationMethod.h"

namespace System { class String; }
namespace System::Collections { class Hashtable; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Xml { class IDtdAttributeInfo; }
namespace System::Xml { class IDtdDefaultAttributeInfo; }
namespace System::Xml { class XmlQualifiedName; }
namespace System::Xml::Schema { class CompiledIdentityConstraint; }
namespace System::Xml::Schema { class ContentValidator; }
namespace System::Xml::Schema { class SchemaAttDef; }
namespace System::Xml::Schema { class XmlSchemaAnyAttribute; }
namespace System::Xml::Schema { class XmlSchemaDatatype; }
namespace System::Xml::Schema { class XmlSchemaElement; }

#define SYSTEM_XML_SCHEMA_SCHEMAELEMENTDECL_ADDATTDEF_OFFSET UNITYSDK_OFFSET(0x1494E310)
#define SYSTEM_XML_SCHEMA_SCHEMAELEMENTDECL_CHECKATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x1496E900)
#define SYSTEM_XML_SCHEMA_SCHEMAELEMENTDECL_CLONE_OFFSET UNITYSDK_OFFSET(0x149447C0)
#define SYSTEM_XML_SCHEMA_SCHEMAELEMENTDECL_CREATEANYTYPEELEMENTDECL_OFFSET UNITYSDK_OFFSET(0x1496E3A0)
#define SYSTEM_XML_SCHEMA_SCHEMAELEMENTDECL_GETATTDEF_OFFSET UNITYSDK_OFFSET(0x1496E330)
#define SYSTEM_XML_SCHEMA_SCHEMAELEMENTDECL_GET_ANYATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x1496E7B0)
#define SYSTEM_XML_SCHEMA_SCHEMAELEMENTDECL_GET_ATTDEFS_OFFSET UNITYSDK_OFFSET(0x1496E300)
#define SYSTEM_XML_SCHEMA_SCHEMAELEMENTDECL_GET_BLOCK_OFFSET UNITYSDK_OFFSET(0x1496E630)
#define SYSTEM_XML_SCHEMA_SCHEMAELEMENTDECL_GET_CONSTRAINTS_OFFSET UNITYSDK_OFFSET(0x1496EBD0)
#define SYSTEM_XML_SCHEMA_SCHEMAELEMENTDECL_GET_CONTENTVALIDATOR_OFFSET UNITYSDK_OFFSET(0x1496E7A0)
#define SYSTEM_XML_SCHEMA_SCHEMAELEMENTDECL_GET_DEFAULTATTDEFS_OFFSET UNITYSDK_OFFSET(0x1496E2C0)
#define SYSTEM_XML_SCHEMA_SCHEMAELEMENTDECL_GET_HASDEFAULTATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x1496ED40)
#define SYSTEM_XML_SCHEMA_SCHEMAELEMENTDECL_GET_HASNONCDATAATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x1496E2A0)
#define SYSTEM_XML_SCHEMA_SCHEMAELEMENTDECL_GET_HASREQUIREDATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x1496ED00)
#define SYSTEM_XML_SCHEMA_SCHEMAELEMENTDECL_GET_ISABSTRACT_OFFSET UNITYSDK_OFFSET(0x1496E610)
#define SYSTEM_XML_SCHEMA_SCHEMAELEMENTDECL_GET_ISIDDECLARED_OFFSET UNITYSDK_OFFSET(0x1496EBB0)
#define SYSTEM_XML_SCHEMA_SCHEMAELEMENTDECL_GET_ISNILLABLE_OFFSET UNITYSDK_OFFSET(0x1496ED30)
#define SYSTEM_XML_SCHEMA_SCHEMAELEMENTDECL_GET_ISNOTATIONDECLARED_OFFSET UNITYSDK_OFFSET(0x1496E620)
#define SYSTEM_XML_SCHEMA_SCHEMAELEMENTDECL_GET_PROHIBITEDATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x1496E320)
#define SYSTEM_XML_SCHEMA_SCHEMAELEMENTDECL_GET_SCHEMAELEMENT_OFFSET UNITYSDK_OFFSET(0x1496ED20)
#define SYSTEM_XML_SCHEMA_SCHEMAELEMENTDECL_SET_ANYATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x1496ED10)
#define SYSTEM_XML_SCHEMA_SCHEMAELEMENTDECL_SET_BLOCK_OFFSET UNITYSDK_OFFSET(0x1496E640)
#define SYSTEM_XML_SCHEMA_SCHEMAELEMENTDECL_SET_CONSTRAINTS_OFFSET UNITYSDK_OFFSET(0x1496E2B0)
#define SYSTEM_XML_SCHEMA_SCHEMAELEMENTDECL_SET_CONTENTVALIDATOR_OFFSET UNITYSDK_OFFSET(0x1496E2D0)
#define SYSTEM_XML_SCHEMA_SCHEMAELEMENTDECL_SET_HASNONCDATAATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x1496E2F0)
#define SYSTEM_XML_SCHEMA_SCHEMAELEMENTDECL_SET_ISABSTRACT_OFFSET UNITYSDK_OFFSET(0x1496E550)
#define SYSTEM_XML_SCHEMA_SCHEMAELEMENTDECL_SET_ISIDDECLARED_OFFSET UNITYSDK_OFFSET(0x1496E2E0)
#define SYSTEM_XML_SCHEMA_SCHEMAELEMENTDECL_SET_ISNILLABLE_OFFSET UNITYSDK_OFFSET(0x1496EBC0)
#define SYSTEM_XML_SCHEMA_SCHEMAELEMENTDECL_SET_ISNOTATIONDECLARED_OFFSET UNITYSDK_OFFSET(0x1496ED50)
#define SYSTEM_XML_SCHEMA_SCHEMAELEMENTDECL_SET_SCHEMAELEMENT_OFFSET UNITYSDK_OFFSET(0x1496E310)
#define SYSTEM_XML_SCHEMA_SCHEMAELEMENTDECL_SYSTEM_XML_IDTDATTRIBUTELISTINFO_GET_HASNONCDATAATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x1496E790)
#define SYSTEM_XML_SCHEMA_SCHEMAELEMENTDECL_SYSTEM_XML_IDTDATTRIBUTELISTINFO_LOOKUPATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x1496E560)
#define SYSTEM_XML_SCHEMA_SCHEMAELEMENTDECL_SYSTEM_XML_IDTDATTRIBUTELISTINFO_LOOKUPDEFAULTATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x1496E8F0)
#define SYSTEM_XML_SCHEMA_SCHEMAELEMENTDECL__CCTOR_OFFSET UNITYSDK_OFFSET(0x1496E650)
#define SYSTEM_XML_SCHEMA_SCHEMAELEMENTDECL__CTOR_1_OFFSET UNITYSDK_OFFSET(0x1496E7C0)
#define SYSTEM_XML_SCHEMA_SCHEMAELEMENTDECL__CTOR_2_OFFSET UNITYSDK_OFFSET(0x1496EBE0)
#define SYSTEM_XML_SCHEMA_SCHEMAELEMENTDECL__CTOR_OFFSET UNITYSDK_OFFSET(0x1494D560)

namespace System::Xml::Schema
{
	inline static constexpr unsigned int SchemaElementDecl_TypeDefinitionIndex = 51140;

	class SchemaElementDecl : public ::System::Xml::Schema::SchemaDeclBase
	{
	public:
		static ::System::Xml::Schema::SchemaElementDecl** StaticGet_Empty()
		{
			return (::System::Xml::Schema::SchemaElementDecl**)Il2CppClass::FromTypeDefinitionIndex(SchemaElementDecl_TypeDefinitionIndex)->GetStaticField(0x262F8, 2);
		}
		::Il2CppArray<::System::Xml::Schema::CompiledIdentityConstraint*>* constraints; // 0x60
		::System::Xml::Schema::XmlSchemaAnyAttribute* anyAttribute; // 0x68
		::System::Xml::Schema::XmlSchemaElement* schemaElement; // 0x70
		::System::Collections::Generic::Dictionary_2<::System::Xml::XmlQualifiedName*, ::System::Xml::XmlQualifiedName*>* prohibitedAttributes; // 0x78
		::System::Collections::Generic::Dictionary_2<::System::Xml::XmlQualifiedName*, ::System::Xml::Schema::SchemaAttDef*>* attdefs; // 0x80
		::System::Collections::Generic::List_1<::System::Xml::IDtdDefaultAttributeInfo*>* defaultAttdefs; // 0x88
		::System::Xml::Schema::ContentValidator* contentValidator; // 0x90
		::System::Boolean isAbstract; // 0x98
		::System::Boolean hasNonCDataAttribute; // 0x99
		::System::Boolean isNotationDeclared; // 0x9A
		::System::Boolean isNillable; // 0x9B
		::System::Boolean isIdDeclared; // 0x9C
		::System::Boolean hasRequiredAttribute; // 0x9D
		::System::Byte _padding0[0x2];
		::System::Xml::Schema::XmlSchemaDerivationMethod block; // 0xA0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_SCHEMAELEMENTDECL__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_SCHEMAELEMENTDECL__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::System::Xml::Schema::XmlSchemaDatatype* E097D64B480FF95D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaDatatype*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_SCHEMAELEMENTDECL__CTOR_1_OFFSET))(this, E097D64B480FF95D);
		}

		::System::Void _ctor_2(::System::Xml::XmlQualifiedName* E72BDBB74FF9E4A2, ::System::String* EBD30E67C619EA94)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::XmlQualifiedName*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_SCHEMAELEMENTDECL__CTOR_2_OFFSET))(this, E72BDBB74FF9E4A2, EBD30E67C619EA94);
		}

		::System::Boolean get_HasNonCDataAttribute()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_SCHEMAELEMENTDECL_GET_HASNONCDATAATTRIBUTE_OFFSET))(this);
		}

		::System::Void set_Constraints(::Il2CppArray<::System::Xml::Schema::CompiledIdentityConstraint*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Xml::Schema::CompiledIdentityConstraint*>*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_SCHEMAELEMENTDECL_SET_CONSTRAINTS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Collections::Generic::IList_1<::System::Xml::IDtdDefaultAttributeInfo*>* get_DefaultAttDefs()
		{
			return ((::System::Collections::Generic::IList_1<::System::Xml::IDtdDefaultAttributeInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_SCHEMAELEMENTDECL_GET_DEFAULTATTDEFS_OFFSET))(this);
		}

		::System::Void AddAttDef(::System::Xml::Schema::SchemaAttDef* B9814C9BBB035195)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::SchemaAttDef*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_SCHEMAELEMENTDECL_ADDATTDEF_OFFSET))(this, B9814C9BBB035195);
		}

		::System::Void set_ContentValidator(::System::Xml::Schema::ContentValidator* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::ContentValidator*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_SCHEMAELEMENTDECL_SET_CONTENTVALIDATOR_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_IsIdDeclared(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_SCHEMAELEMENTDECL_SET_ISIDDECLARED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_HasNonCDataAttribute(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_SCHEMAELEMENTDECL_SET_HASNONCDATAATTRIBUTE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Collections::Generic::Dictionary_2<::System::Xml::XmlQualifiedName*, ::System::Xml::Schema::SchemaAttDef*>* get_AttDefs()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::Xml::XmlQualifiedName*, ::System::Xml::Schema::SchemaAttDef*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_SCHEMAELEMENTDECL_GET_ATTDEFS_OFFSET))(this);
		}

		::System::Void set_SchemaElement(::System::Xml::Schema::XmlSchemaElement* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaElement*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_SCHEMAELEMENTDECL_SET_SCHEMAELEMENT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Collections::Generic::Dictionary_2<::System::Xml::XmlQualifiedName*, ::System::Xml::XmlQualifiedName*>* get_ProhibitedAttributes()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::Xml::XmlQualifiedName*, ::System::Xml::XmlQualifiedName*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_SCHEMAELEMENTDECL_GET_PROHIBITEDATTRIBUTES_OFFSET))(this);
		}

		::System::Xml::Schema::SchemaAttDef* GetAttDef(::System::Xml::XmlQualifiedName* FC69DED3F6ABE1E6)
		{
			return ((::System::Xml::Schema::SchemaAttDef*(*)(::PVOID, ::System::Xml::XmlQualifiedName*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_SCHEMAELEMENTDECL_GETATTDEF_OFFSET))(this, FC69DED3F6ABE1E6);
		}

		static ::System::Xml::Schema::SchemaElementDecl* CreateAnyTypeElementDecl()
		{
			return ((::System::Xml::Schema::SchemaElementDecl*(*)())((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_SCHEMAELEMENTDECL_CREATEANYTYPEELEMENTDECL_OFFSET))();
		}

		::System::Void set_IsAbstract(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_SCHEMAELEMENTDECL_SET_ISABSTRACT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Xml::IDtdAttributeInfo* System_Xml_IDtdAttributeListInfo_LookupAttribute(::System::String* EBD30E67C619EA94, ::System::String* FBB7F30DDE54DC56)
		{
			return ((::System::Xml::IDtdAttributeInfo*(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_SCHEMAELEMENTDECL_SYSTEM_XML_IDTDATTRIBUTELISTINFO_LOOKUPATTRIBUTE_OFFSET))(this, EBD30E67C619EA94, FBB7F30DDE54DC56);
		}

		::System::Boolean get_IsAbstract()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_SCHEMAELEMENTDECL_GET_ISABSTRACT_OFFSET))(this);
		}

		::System::Boolean get_IsNotationDeclared()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_SCHEMAELEMENTDECL_GET_ISNOTATIONDECLARED_OFFSET))(this);
		}

		::System::Xml::Schema::XmlSchemaDerivationMethod get_Block()
		{
			return ((::System::Xml::Schema::XmlSchemaDerivationMethod(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_SCHEMAELEMENTDECL_GET_BLOCK_OFFSET))(this);
		}

		::System::Xml::Schema::SchemaElementDecl* Clone()
		{
			return ((::System::Xml::Schema::SchemaElementDecl*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_SCHEMAELEMENTDECL_CLONE_OFFSET))(this);
		}

		::System::Void set_Block(::System::Xml::Schema::XmlSchemaDerivationMethod E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaDerivationMethod))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_SCHEMAELEMENTDECL_SET_BLOCK_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean System_Xml_IDtdAttributeListInfo_get_HasNonCDataAttributes()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_SCHEMAELEMENTDECL_SYSTEM_XML_IDTDATTRIBUTELISTINFO_GET_HASNONCDATAATTRIBUTES_OFFSET))(this);
		}

		::System::Xml::Schema::ContentValidator* get_ContentValidator()
		{
			return ((::System::Xml::Schema::ContentValidator*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_SCHEMAELEMENTDECL_GET_CONTENTVALIDATOR_OFFSET))(this);
		}

		::System::Xml::Schema::XmlSchemaAnyAttribute* get_AnyAttribute()
		{
			return ((::System::Xml::Schema::XmlSchemaAnyAttribute*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_SCHEMAELEMENTDECL_GET_ANYATTRIBUTE_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Xml::IDtdDefaultAttributeInfo*>* System_Xml_IDtdAttributeListInfo_LookupDefaultAttributes()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Xml::IDtdDefaultAttributeInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_SCHEMAELEMENTDECL_SYSTEM_XML_IDTDATTRIBUTELISTINFO_LOOKUPDEFAULTATTRIBUTES_OFFSET))(this);
		}

		::System::Void CheckAttributes(::System::Collections::Hashtable* A4741FD1A0D1F3E7, ::System::Boolean A76D4C31EA8A8C14)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Hashtable*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_SCHEMAELEMENTDECL_CHECKATTRIBUTES_OFFSET))(this, A4741FD1A0D1F3E7, A76D4C31EA8A8C14);
		}

		::System::Boolean get_IsIdDeclared()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_SCHEMAELEMENTDECL_GET_ISIDDECLARED_OFFSET))(this);
		}

		::System::Void set_IsNillable(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_SCHEMAELEMENTDECL_SET_ISNILLABLE_OFFSET))(this, E195662459BB85EA);
		}

		::Il2CppArray<::System::Xml::Schema::CompiledIdentityConstraint*>* get_Constraints()
		{
			return ((::Il2CppArray<::System::Xml::Schema::CompiledIdentityConstraint*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_SCHEMAELEMENTDECL_GET_CONSTRAINTS_OFFSET))(this);
		}

		::System::Boolean get_HasRequiredAttribute()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_SCHEMAELEMENTDECL_GET_HASREQUIREDATTRIBUTE_OFFSET))(this);
		}

		::System::Void set_AnyAttribute(::System::Xml::Schema::XmlSchemaAnyAttribute* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaAnyAttribute*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_SCHEMAELEMENTDECL_SET_ANYATTRIBUTE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Xml::Schema::XmlSchemaElement* get_SchemaElement()
		{
			return ((::System::Xml::Schema::XmlSchemaElement*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_SCHEMAELEMENTDECL_GET_SCHEMAELEMENT_OFFSET))(this);
		}

		::System::Boolean get_IsNillable()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_SCHEMAELEMENTDECL_GET_ISNILLABLE_OFFSET))(this);
		}

		::System::Boolean get_HasDefaultAttribute()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_SCHEMAELEMENTDECL_GET_HASDEFAULTATTRIBUTE_OFFSET))(this);
		}

		::System::Void set_IsNotationDeclared(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_SCHEMAELEMENTDECL_SET_ISNOTATIONDECLARED_OFFSET))(this, E195662459BB85EA);
		}
	};
}
