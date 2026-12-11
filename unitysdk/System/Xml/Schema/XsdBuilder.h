#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Xml/Schema/SchemaBuilder.h"
#include "unitysdk/System/Xml/Schema/SchemaNames_Token.h"
#include "unitysdk/System/Xml/Schema/XmlSeverityType.h"
#include "unitysdk/System/Xml/Schema/XsdBuilder_State.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Collections { class ArrayList; }
namespace System::Collections { class Hashtable; }
namespace System::Collections { class Stack; }
namespace System::Xml { class HWStack; }
namespace System::Xml { class PositionInfo; }
namespace System::Xml { class XmlNameTable; }
namespace System::Xml { class XmlNamespaceManager; }
namespace System::Xml { class XmlNode; }
namespace System::Xml { class XmlQualifiedName; }
namespace System::Xml { class XmlReader; }
namespace System::Xml::Schema { class SchemaNames; }
namespace System::Xml::Schema { class ValidationEventHandler; }
namespace System::Xml::Schema { class XmlSchema; }
namespace System::Xml::Schema { class XmlSchemaAll; }
namespace System::Xml::Schema { class XmlSchemaAnnotation; }
namespace System::Xml::Schema { class XmlSchemaAny; }
namespace System::Xml::Schema { class XmlSchemaAnyAttribute; }
namespace System::Xml::Schema { class XmlSchemaAppInfo; }
namespace System::Xml::Schema { class XmlSchemaAttribute; }
namespace System::Xml::Schema { class XmlSchemaAttributeGroup; }
namespace System::Xml::Schema { class XmlSchemaAttributeGroupRef; }
namespace System::Xml::Schema { class XmlSchemaChoice; }
namespace System::Xml::Schema { class XmlSchemaComplexContent; }
namespace System::Xml::Schema { class XmlSchemaComplexContentExtension; }
namespace System::Xml::Schema { class XmlSchemaComplexContentRestriction; }
namespace System::Xml::Schema { class XmlSchemaComplexType; }
namespace System::Xml::Schema { class XmlSchemaDocumentation; }
namespace System::Xml::Schema { class XmlSchemaElement; }
namespace System::Xml::Schema { class XmlSchemaException; }
namespace System::Xml::Schema { class XmlSchemaFacet; }
namespace System::Xml::Schema { class XmlSchemaGroup; }
namespace System::Xml::Schema { class XmlSchemaGroupRef; }
namespace System::Xml::Schema { class XmlSchemaIdentityConstraint; }
namespace System::Xml::Schema { class XmlSchemaImport; }
namespace System::Xml::Schema { class XmlSchemaInclude; }
namespace System::Xml::Schema { class XmlSchemaNotation; }
namespace System::Xml::Schema { class XmlSchemaObject; }
namespace System::Xml::Schema { class XmlSchemaParticle; }
namespace System::Xml::Schema { class XmlSchemaRedefine; }
namespace System::Xml::Schema { class XmlSchemaSequence; }
namespace System::Xml::Schema { class XmlSchemaSimpleContent; }
namespace System::Xml::Schema { class XmlSchemaSimpleContentExtension; }
namespace System::Xml::Schema { class XmlSchemaSimpleContentRestriction; }
namespace System::Xml::Schema { class XmlSchemaSimpleType; }
namespace System::Xml::Schema { class XmlSchemaSimpleTypeList; }
namespace System::Xml::Schema { class XmlSchemaSimpleTypeRestriction; }
namespace System::Xml::Schema { class XmlSchemaSimpleTypeUnion; }
namespace System::Xml::Schema { class XmlSchemaXPath; }
namespace System::Xml::Schema { class XsdBuilder_XsdEntry; }

#define SYSTEM_XML_SCHEMA_XSDBUILDER_ADDATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x148CB4B0)
#define SYSTEM_XML_SCHEMA_XSDBUILDER_ADDPARTICLE_OFFSET UNITYSDK_OFFSET(0x148C9340)
#define SYSTEM_XML_SCHEMA_XSDBUILDER_BUILDANNOTATED_ID_OFFSET UNITYSDK_OFFSET(0x148CDB10)
#define SYSTEM_XML_SCHEMA_XSDBUILDER_BUILDANYATTRIBUTE_NAMESPACE_OFFSET UNITYSDK_OFFSET(0x148CDAE0)
#define SYSTEM_XML_SCHEMA_XSDBUILDER_BUILDANYATTRIBUTE_PROCESSCONTENTS_OFFSET UNITYSDK_OFFSET(0x148D3EC0)
#define SYSTEM_XML_SCHEMA_XSDBUILDER_BUILDANY_NAMESPACE_OFFSET UNITYSDK_OFFSET(0x148C82E0)
#define SYSTEM_XML_SCHEMA_XSDBUILDER_BUILDANY_PROCESSCONTENTS_OFFSET UNITYSDK_OFFSET(0x148D5530)
#define SYSTEM_XML_SCHEMA_XSDBUILDER_BUILDAPPINFO_SOURCE_OFFSET UNITYSDK_OFFSET(0x148C8D30)
#define SYSTEM_XML_SCHEMA_XSDBUILDER_BUILDATTRIBUTEGROUPREF_REF_OFFSET UNITYSDK_OFFSET(0x148CABE0)
#define SYSTEM_XML_SCHEMA_XSDBUILDER_BUILDATTRIBUTEGROUP_NAME_OFFSET UNITYSDK_OFFSET(0x148D4660)
#define SYSTEM_XML_SCHEMA_XSDBUILDER_BUILDATTRIBUTE_DEFAULT_OFFSET UNITYSDK_OFFSET(0x148CBFC0)
#define SYSTEM_XML_SCHEMA_XSDBUILDER_BUILDATTRIBUTE_FIXED_OFFSET UNITYSDK_OFFSET(0x148C7C70)
#define SYSTEM_XML_SCHEMA_XSDBUILDER_BUILDATTRIBUTE_FORM_OFFSET UNITYSDK_OFFSET(0x148C8DA0)
#define SYSTEM_XML_SCHEMA_XSDBUILDER_BUILDATTRIBUTE_NAME_OFFSET UNITYSDK_OFFSET(0x148CB3B0)
#define SYSTEM_XML_SCHEMA_XSDBUILDER_BUILDATTRIBUTE_REF_OFFSET UNITYSDK_OFFSET(0x148CCDB0)
#define SYSTEM_XML_SCHEMA_XSDBUILDER_BUILDATTRIBUTE_TYPE_OFFSET UNITYSDK_OFFSET(0x148CAAA0)
#define SYSTEM_XML_SCHEMA_XSDBUILDER_BUILDATTRIBUTE_USE_OFFSET UNITYSDK_OFFSET(0x148CE2E0)
#define SYSTEM_XML_SCHEMA_XSDBUILDER_BUILDCOMPLEXCONTENTEXTENSION_BASE_OFFSET UNITYSDK_OFFSET(0x148CD1A0)
#define SYSTEM_XML_SCHEMA_XSDBUILDER_BUILDCOMPLEXCONTENTRESTRICTION_BASE_OFFSET UNITYSDK_OFFSET(0x148CBAE0)
#define SYSTEM_XML_SCHEMA_XSDBUILDER_BUILDCOMPLEXCONTENT_MIXED_OFFSET UNITYSDK_OFFSET(0x148CB8C0)
#define SYSTEM_XML_SCHEMA_XSDBUILDER_BUILDCOMPLEXTYPE_ABSTRACT_OFFSET UNITYSDK_OFFSET(0x148C8150)
#define SYSTEM_XML_SCHEMA_XSDBUILDER_BUILDCOMPLEXTYPE_BLOCK_OFFSET UNITYSDK_OFFSET(0x148CA000)
#define SYSTEM_XML_SCHEMA_XSDBUILDER_BUILDCOMPLEXTYPE_FINAL_OFFSET UNITYSDK_OFFSET(0x148D4E30)
#define SYSTEM_XML_SCHEMA_XSDBUILDER_BUILDCOMPLEXTYPE_MIXED_OFFSET UNITYSDK_OFFSET(0x148D3F50)
#define SYSTEM_XML_SCHEMA_XSDBUILDER_BUILDCOMPLEXTYPE_NAME_OFFSET UNITYSDK_OFFSET(0x148CB170)
#define SYSTEM_XML_SCHEMA_XSDBUILDER_BUILDDOCUMENTATION_SOURCE_OFFSET UNITYSDK_OFFSET(0x148C76B0)
#define SYSTEM_XML_SCHEMA_XSDBUILDER_BUILDDOCUMENTATION_XMLLANG_OFFSET UNITYSDK_OFFSET(0x148CAF50)
#define SYSTEM_XML_SCHEMA_XSDBUILDER_BUILDELEMENT_ABSTRACT_OFFSET UNITYSDK_OFFSET(0x148CD890)
#define SYSTEM_XML_SCHEMA_XSDBUILDER_BUILDELEMENT_BLOCK_OFFSET UNITYSDK_OFFSET(0x148D59F0)
#define SYSTEM_XML_SCHEMA_XSDBUILDER_BUILDELEMENT_DEFAULT_OFFSET UNITYSDK_OFFSET(0x148CC1E0)
#define SYSTEM_XML_SCHEMA_XSDBUILDER_BUILDELEMENT_FINAL_OFFSET UNITYSDK_OFFSET(0x148D4220)
#define SYSTEM_XML_SCHEMA_XSDBUILDER_BUILDELEMENT_FIXED_OFFSET UNITYSDK_OFFSET(0x148C8F20)
#define SYSTEM_XML_SCHEMA_XSDBUILDER_BUILDELEMENT_FORM_OFFSET UNITYSDK_OFFSET(0x148C92B0)
#define SYSTEM_XML_SCHEMA_XSDBUILDER_BUILDELEMENT_MAXOCCURS_OFFSET UNITYSDK_OFFSET(0x148D5870)
#define SYSTEM_XML_SCHEMA_XSDBUILDER_BUILDELEMENT_MINOCCURS_OFFSET UNITYSDK_OFFSET(0x148C9920)
#define SYSTEM_XML_SCHEMA_XSDBUILDER_BUILDELEMENT_NAME_OFFSET UNITYSDK_OFFSET(0x148CD380)
#define SYSTEM_XML_SCHEMA_XSDBUILDER_BUILDELEMENT_NILLABLE_OFFSET UNITYSDK_OFFSET(0x148CDD80)
#define SYSTEM_XML_SCHEMA_XSDBUILDER_BUILDELEMENT_REF_OFFSET UNITYSDK_OFFSET(0x148C9AF0)
#define SYSTEM_XML_SCHEMA_XSDBUILDER_BUILDELEMENT_SUBSTITUTIONGROUP_OFFSET UNITYSDK_OFFSET(0x148C7F00)
#define SYSTEM_XML_SCHEMA_XSDBUILDER_BUILDELEMENT_TYPE_OFFSET UNITYSDK_OFFSET(0x148CA310)
#define SYSTEM_XML_SCHEMA_XSDBUILDER_BUILDFACET_FIXED_OFFSET UNITYSDK_OFFSET(0x148CCF50)
#define SYSTEM_XML_SCHEMA_XSDBUILDER_BUILDFACET_VALUE_OFFSET UNITYSDK_OFFSET(0x148CB870)
#define SYSTEM_XML_SCHEMA_XSDBUILDER_BUILDFIELD_XPATH_OFFSET UNITYSDK_OFFSET(0x148CB930)
#define SYSTEM_XML_SCHEMA_XSDBUILDER_BUILDGROUPREF_REF_OFFSET UNITYSDK_OFFSET(0x148CDF30)
#define SYSTEM_XML_SCHEMA_XSDBUILDER_BUILDGROUP_NAME_OFFSET UNITYSDK_OFFSET(0x148CB3E0)
#define SYSTEM_XML_SCHEMA_XSDBUILDER_BUILDIDENTITYCONSTRAINT_NAME_OFFSET UNITYSDK_OFFSET(0x148CCD80)
#define SYSTEM_XML_SCHEMA_XSDBUILDER_BUILDIDENTITYCONSTRAINT_REFER_OFFSET UNITYSDK_OFFSET(0x148C7820)
#define SYSTEM_XML_SCHEMA_XSDBUILDER_BUILDIMPORT_NAMESPACE_OFFSET UNITYSDK_OFFSET(0x148D4ED0)
#define SYSTEM_XML_SCHEMA_XSDBUILDER_BUILDIMPORT_SCHEMALOCATION_OFFSET UNITYSDK_OFFSET(0x148CA220)
#define SYSTEM_XML_SCHEMA_XSDBUILDER_BUILDINCLUDE_SCHEMALOCATION_OFFSET UNITYSDK_OFFSET(0x148D59C0)
#define SYSTEM_XML_SCHEMA_XSDBUILDER_BUILDNOTATION_NAME_OFFSET UNITYSDK_OFFSET(0x148D4EA0)
#define SYSTEM_XML_SCHEMA_XSDBUILDER_BUILDNOTATION_PUBLIC_OFFSET UNITYSDK_OFFSET(0x148C8B00)
#define SYSTEM_XML_SCHEMA_XSDBUILDER_BUILDNOTATION_SYSTEM_OFFSET UNITYSDK_OFFSET(0x148C8740)
#define SYSTEM_XML_SCHEMA_XSDBUILDER_BUILDPARTICLE_MAXOCCURS_OFFSET UNITYSDK_OFFSET(0x148D4F00)
#define SYSTEM_XML_SCHEMA_XSDBUILDER_BUILDPARTICLE_MINOCCURS_OFFSET UNITYSDK_OFFSET(0x148CCFD0)
#define SYSTEM_XML_SCHEMA_XSDBUILDER_BUILDREDEFINE_SCHEMALOCATION_OFFSET UNITYSDK_OFFSET(0x148C8D00)
#define SYSTEM_XML_SCHEMA_XSDBUILDER_BUILDSCHEMA_ATTRIBUTEFORMDEFAULT_OFFSET UNITYSDK_OFFSET(0x148CE020)
#define SYSTEM_XML_SCHEMA_XSDBUILDER_BUILDSCHEMA_BLOCKDEFAULT_OFFSET UNITYSDK_OFFSET(0x148C8310)
#define SYSTEM_XML_SCHEMA_XSDBUILDER_BUILDSCHEMA_ELEMENTFORMDEFAULT_OFFSET UNITYSDK_OFFSET(0x148CD910)
#define SYSTEM_XML_SCHEMA_XSDBUILDER_BUILDSCHEMA_FINALDEFAULT_OFFSET UNITYSDK_OFFSET(0x148CE5C0)
#define SYSTEM_XML_SCHEMA_XSDBUILDER_BUILDSCHEMA_TARGETNAMESPACE_OFFSET UNITYSDK_OFFSET(0x148CCF00)
#define SYSTEM_XML_SCHEMA_XSDBUILDER_BUILDSCHEMA_VERSION_OFFSET UNITYSDK_OFFSET(0x148C80F0)
#define SYSTEM_XML_SCHEMA_XSDBUILDER_BUILDSELECTOR_XPATH_OFFSET UNITYSDK_OFFSET(0x148D4280)
#define SYSTEM_XML_SCHEMA_XSDBUILDER_BUILDSIMPLECONTENTEXTENSION_BASE_OFFSET UNITYSDK_OFFSET(0x148D55C0)
#define SYSTEM_XML_SCHEMA_XSDBUILDER_BUILDSIMPLECONTENTRESTRICTION_BASE_OFFSET UNITYSDK_OFFSET(0x148CDE00)
#define SYSTEM_XML_SCHEMA_XSDBUILDER_BUILDSIMPLETYPELIST_ITEMTYPE_OFFSET UNITYSDK_OFFSET(0x148CA250)
#define SYSTEM_XML_SCHEMA_XSDBUILDER_BUILDSIMPLETYPERESTRICTION_BASE_OFFSET UNITYSDK_OFFSET(0x148C9A30)
#define SYSTEM_XML_SCHEMA_XSDBUILDER_BUILDSIMPLETYPEUNION_MEMBERTYPES_OFFSET UNITYSDK_OFFSET(0x148C9C50)
#define SYSTEM_XML_SCHEMA_XSDBUILDER_BUILDSIMPLETYPE_FINAL_OFFSET UNITYSDK_OFFSET(0x148CBA70)
#define SYSTEM_XML_SCHEMA_XSDBUILDER_BUILDSIMPLETYPE_NAME_OFFSET UNITYSDK_OFFSET(0x148CDFF0)
#define SYSTEM_XML_SCHEMA_XSDBUILDER_ENDAPPINFO_OFFSET UNITYSDK_OFFSET(0x148CD260)
#define SYSTEM_XML_SCHEMA_XSDBUILDER_ENDCHILDREN_OFFSET UNITYSDK_OFFSET(0x148D5F90)
#define SYSTEM_XML_SCHEMA_XSDBUILDER_ENDDOCUMENTATION_OFFSET UNITYSDK_OFFSET(0x148C8120)
#define SYSTEM_XML_SCHEMA_XSDBUILDER_ENDREDEFINE_OFFSET UNITYSDK_OFFSET(0x148CBBA0)
#define SYSTEM_XML_SCHEMA_XSDBUILDER_GETCONTAINER_OFFSET UNITYSDK_OFFSET(0x148C7800)
#define SYSTEM_XML_SCHEMA_XSDBUILDER_GETNEXTSTATE_OFFSET UNITYSDK_OFFSET(0x148C90D0)
#define SYSTEM_XML_SCHEMA_XSDBUILDER_GET_CURRENTELEMENT_OFFSET UNITYSDK_OFFSET(0x148CB8A0)
#define SYSTEM_XML_SCHEMA_XSDBUILDER_GET_PARENTCONTAINER_OFFSET UNITYSDK_OFFSET(0x148C8C80)
#define SYSTEM_XML_SCHEMA_XSDBUILDER_GET_PARENTELEMENT_OFFSET UNITYSDK_OFFSET(0x148C7550)
#define SYSTEM_XML_SCHEMA_XSDBUILDER_INITALL_OFFSET UNITYSDK_OFFSET(0x148CBFF0)
#define SYSTEM_XML_SCHEMA_XSDBUILDER_INITANNOTATION_OFFSET UNITYSDK_OFFSET(0x148CE0B0)
#define SYSTEM_XML_SCHEMA_XSDBUILDER_INITANYATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x148C7260)
#define SYSTEM_XML_SCHEMA_XSDBUILDER_INITANY_OFFSET UNITYSDK_OFFSET(0x148CBBC0)
#define SYSTEM_XML_SCHEMA_XSDBUILDER_INITAPPINFO_OFFSET UNITYSDK_OFFSET(0x148CB960)
#define SYSTEM_XML_SCHEMA_XSDBUILDER_INITATTRIBUTEGROUPREF_OFFSET UNITYSDK_OFFSET(0x148CB410)
#define SYSTEM_XML_SCHEMA_XSDBUILDER_INITATTRIBUTEGROUP_OFFSET UNITYSDK_OFFSET(0x148D5A50)
#define SYSTEM_XML_SCHEMA_XSDBUILDER_INITATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x148CE370)
#define SYSTEM_XML_SCHEMA_XSDBUILDER_INITCHOICE_OFFSET UNITYSDK_OFFSET(0x148CDEC0)
#define SYSTEM_XML_SCHEMA_XSDBUILDER_INITCOMPLEXCONTENTEXTENSION_OFFSET UNITYSDK_OFFSET(0x148D3FD0)
#define SYSTEM_XML_SCHEMA_XSDBUILDER_INITCOMPLEXCONTENTRESTRICTION_OFFSET UNITYSDK_OFFSET(0x148D4F20)
#define SYSTEM_XML_SCHEMA_XSDBUILDER_INITCOMPLEXCONTENT_OFFSET UNITYSDK_OFFSET(0x148D5710)
#define SYSTEM_XML_SCHEMA_XSDBUILDER_INITCOMPLEXTYPE_OFFSET UNITYSDK_OFFSET(0x148D5020)
#define SYSTEM_XML_SCHEMA_XSDBUILDER_INITDOCUMENTATION_OFFSET UNITYSDK_OFFSET(0x148C9820)
#define SYSTEM_XML_SCHEMA_XSDBUILDER_INITELEMENT_OFFSET UNITYSDK_OFFSET(0x148CD4C0)
#define SYSTEM_XML_SCHEMA_XSDBUILDER_INITFACET_OFFSET UNITYSDK_OFFSET(0x148CBC90)
#define SYSTEM_XML_SCHEMA_XSDBUILDER_INITFIELD_OFFSET UNITYSDK_OFFSET(0x148CDB50)
#define SYSTEM_XML_SCHEMA_XSDBUILDER_INITGROUPREF_OFFSET UNITYSDK_OFFSET(0x148CD3B0)
#define SYSTEM_XML_SCHEMA_XSDBUILDER_INITGROUP_OFFSET UNITYSDK_OFFSET(0x148C7CE0)
#define SYSTEM_XML_SCHEMA_XSDBUILDER_INITIDENTITYCONSTRAINT_OFFSET UNITYSDK_OFFSET(0x148D42B0)
#define SYSTEM_XML_SCHEMA_XSDBUILDER_INITIMPORT_OFFSET UNITYSDK_OFFSET(0x148C7B50)
#define SYSTEM_XML_SCHEMA_XSDBUILDER_INITINCLUDE_OFFSET UNITYSDK_OFFSET(0x148CDC70)
#define SYSTEM_XML_SCHEMA_XSDBUILDER_INITNOTATION_OFFSET UNITYSDK_OFFSET(0x148CD9A0)
#define SYSTEM_XML_SCHEMA_XSDBUILDER_INITREDEFINE_OFFSET UNITYSDK_OFFSET(0x148CACA0)
#define SYSTEM_XML_SCHEMA_XSDBUILDER_INITSCHEMA_OFFSET UNITYSDK_OFFSET(0x148C7ED0)
#define SYSTEM_XML_SCHEMA_XSDBUILDER_INITSELECTOR_OFFSET UNITYSDK_OFFSET(0x148C8060)
#define SYSTEM_XML_SCHEMA_XSDBUILDER_INITSEQUENCE_OFFSET UNITYSDK_OFFSET(0x148CB100)
#define SYSTEM_XML_SCHEMA_XSDBUILDER_INITSIMPLECONTENTEXTENSION_OFFSET UNITYSDK_OFFSET(0x148CCFF0)
#define SYSTEM_XML_SCHEMA_XSDBUILDER_INITSIMPLECONTENTRESTRICTION_OFFSET UNITYSDK_OFFSET(0x148CA150)
#define SYSTEM_XML_SCHEMA_XSDBUILDER_INITSIMPLECONTENT_OFFSET UNITYSDK_OFFSET(0x148D53D0)
#define SYSTEM_XML_SCHEMA_XSDBUILDER_INITSIMPLETYPELIST_OFFSET UNITYSDK_OFFSET(0x148C8E30)
#define SYSTEM_XML_SCHEMA_XSDBUILDER_INITSIMPLETYPERESTRICTION_OFFSET UNITYSDK_OFFSET(0x148D58A0)
#define SYSTEM_XML_SCHEMA_XSDBUILDER_INITSIMPLETYPEUNION_OFFSET UNITYSDK_OFFSET(0x148CE630)
#define SYSTEM_XML_SCHEMA_XSDBUILDER_INITSIMPLETYPE_OFFSET UNITYSDK_OFFSET(0x148CA450)
#define SYSTEM_XML_SCHEMA_XSDBUILDER_ISCONTENTPARSED_OFFSET UNITYSDK_OFFSET(0x148CCF30)
#define SYSTEM_XML_SCHEMA_XSDBUILDER_ISSKIPABLEELEMENT_OFFSET UNITYSDK_OFFSET(0x148CAF20)
#define SYSTEM_XML_SCHEMA_XSDBUILDER_PARSEBLOCKFINALENUM_OFFSET UNITYSDK_OFFSET(0x148C8380)
#define SYSTEM_XML_SCHEMA_XSDBUILDER_PARSEBOOLEAN_OFFSET UNITYSDK_OFFSET(0x148C81D0)
#define SYSTEM_XML_SCHEMA_XSDBUILDER_PARSEENUM_OFFSET UNITYSDK_OFFSET(0x148C8990)
#define SYSTEM_XML_SCHEMA_XSDBUILDER_PARSEQNAME_OFFSET UNITYSDK_OFFSET(0x148C7960)
#define SYSTEM_XML_SCHEMA_XSDBUILDER_PARSEURIREFERENCE_OFFSET UNITYSDK_OFFSET(0x148C7720)
#define SYSTEM_XML_SCHEMA_XSDBUILDER_POP_OFFSET UNITYSDK_OFFSET(0x148D4110)
#define SYSTEM_XML_SCHEMA_XSDBUILDER_PROCESSATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x148D4690)
#define SYSTEM_XML_SCHEMA_XSDBUILDER_PROCESSCDATA_OFFSET UNITYSDK_OFFSET(0x148C7CA0)
#define SYSTEM_XML_SCHEMA_XSDBUILDER_PROCESSELEMENT_OFFSET UNITYSDK_OFFSET(0x148CADB0)
#define SYSTEM_XML_SCHEMA_XSDBUILDER_PROCESSMARKUP_OFFSET UNITYSDK_OFFSET(0x148D5890)
#define SYSTEM_XML_SCHEMA_XSDBUILDER_PUSH_OFFSET UNITYSDK_OFFSET(0x148C7730)
#define SYSTEM_XML_SCHEMA_XSDBUILDER_RECORDPOSITION_OFFSET UNITYSDK_OFFSET(0x148C8B30)
#define SYSTEM_XML_SCHEMA_XSDBUILDER_SENDVALIDATIONEVENT_1_OFFSET UNITYSDK_OFFSET(0x148C8980)
#define SYSTEM_XML_SCHEMA_XSDBUILDER_SENDVALIDATIONEVENT_2_OFFSET UNITYSDK_OFFSET(0x148CC210)
#define SYSTEM_XML_SCHEMA_XSDBUILDER_SENDVALIDATIONEVENT_3_OFFSET UNITYSDK_OFFSET(0x148CA070)
#define SYSTEM_XML_SCHEMA_XSDBUILDER_SENDVALIDATIONEVENT_4_OFFSET UNITYSDK_OFFSET(0x148C75C0)
#define SYSTEM_XML_SCHEMA_XSDBUILDER_SENDVALIDATIONEVENT_OFFSET UNITYSDK_OFFSET(0x148C8770)
#define SYSTEM_XML_SCHEMA_XSDBUILDER_SETCONTAINER_OFFSET UNITYSDK_OFFSET(0x148CC390)
#define SYSTEM_XML_SCHEMA_XSDBUILDER_SETMAXOCCURS_OFFSET UNITYSDK_OFFSET(0x148CD290)
#define SYSTEM_XML_SCHEMA_XSDBUILDER_SETMINOCCURS_OFFSET UNITYSDK_OFFSET(0x148C9940)
#define SYSTEM_XML_SCHEMA_XSDBUILDER_STARTCHILDREN_OFFSET UNITYSDK_OFFSET(0x148CB1A0)
#define SYSTEM_XML_SCHEMA_XSDBUILDER__CCTOR_OFFSET UNITYSDK_OFFSET(0x148CE730)
#define SYSTEM_XML_SCHEMA_XSDBUILDER__CTOR_OFFSET UNITYSDK_OFFSET(0x148D5CF0)

namespace System::Xml::Schema
{
	inline static constexpr unsigned int XsdBuilder_TypeDefinitionIndex = 50985;

	class XsdBuilder : public ::System::Xml::Schema::SchemaBuilder
	{
	public:
		static ::Il2CppArray<::System::Object*>** StaticGet_ComplexContentExtensionSubelements()
		{
			return (::Il2CppArray<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(XsdBuilder_TypeDefinitionIndex)->GetStaticField(0x266D0, 2);
		}
		static ::Il2CppArray<::System::Object*>** StaticGet_AttributeGroupAttributes()
		{
			return (::Il2CppArray<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(XsdBuilder_TypeDefinitionIndex)->GetStaticField(0x266D8, 2);
		}
		static ::Il2CppArray<::System::String*>** StaticGet_DerivationMethodStrings()
		{
			return (::Il2CppArray<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(XsdBuilder_TypeDefinitionIndex)->GetStaticField(0x266E0, 2);
		}
		static ::Il2CppArray<::System::Object*>** StaticGet_ComplexTypeSubelements()
		{
			return (::Il2CppArray<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(XsdBuilder_TypeDefinitionIndex)->GetStaticField(0x266E8, 2);
		}
		static ::Il2CppArray<::System::Object*>** StaticGet_SimpleTypeSubelements()
		{
			return (::Il2CppArray<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(XsdBuilder_TypeDefinitionIndex)->GetStaticField(0x266F0, 2);
		}
		static ::Il2CppArray<::System::Object*>** StaticGet_AnnotationAttributes()
		{
			return (::Il2CppArray<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(XsdBuilder_TypeDefinitionIndex)->GetStaticField(0x266F8, 2);
		}
		static ::Il2CppArray<::System::Object*>** StaticGet_SimpleContentExtensionSubelements()
		{
			return (::Il2CppArray<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(XsdBuilder_TypeDefinitionIndex)->GetStaticField(0x26700, 2);
		}
		static ::Il2CppArray<::System::Object*>** StaticGet_GroupSubelements()
		{
			return (::Il2CppArray<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(XsdBuilder_TypeDefinitionIndex)->GetStaticField(0x26708, 2);
		}
		static ::Il2CppArray<::System::Object*>** StaticGet_SchemaEntries()
		{
			return (::Il2CppArray<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(XsdBuilder_TypeDefinitionIndex)->GetStaticField(0x26710, 2);
		}
		static ::Il2CppArray<::System::Object*>** StaticGet_AnnotationSubelements()
		{
			return (::Il2CppArray<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(XsdBuilder_TypeDefinitionIndex)->GetStaticField(0x26718, 2);
		}
		static ::Il2CppArray<::System::Object*>** StaticGet_ImportAttributes()
		{
			return (::Il2CppArray<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(XsdBuilder_TypeDefinitionIndex)->GetStaticField(0x26720, 2);
		}
		static ::Il2CppArray<::System::Object*>** StaticGet_ComplexContentRestrictionSubelements()
		{
			return (::Il2CppArray<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(XsdBuilder_TypeDefinitionIndex)->GetStaticField(0x26728, 2);
		}
		static ::Il2CppArray<::System::Object*>** StaticGet_NotationAttributes()
		{
			return (::Il2CppArray<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(XsdBuilder_TypeDefinitionIndex)->GetStaticField(0x26730, 2);
		}
		static ::Il2CppArray<::System::Int32>** StaticGet_DerivationMethodValues()
		{
			return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(XsdBuilder_TypeDefinitionIndex)->GetStaticField(0x26738, 2);
		}
		static ::Il2CppArray<::System::Object*>** StaticGet_ChoiceSequenceSubelements()
		{
			return (::Il2CppArray<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(XsdBuilder_TypeDefinitionIndex)->GetStaticField(0x26740, 2);
		}
		static ::Il2CppArray<::System::Object*>** StaticGet_SimpleContentExtensionAttributes()
		{
			return (::Il2CppArray<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(XsdBuilder_TypeDefinitionIndex)->GetStaticField(0x26748, 2);
		}
		static ::Il2CppArray<::System::Object*>** StaticGet_AttributeAttributes()
		{
			return (::Il2CppArray<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(XsdBuilder_TypeDefinitionIndex)->GetStaticField(0x26750, 2);
		}
		static ::Il2CppArray<::System::Object*>** StaticGet_ComplexTypeAttributes()
		{
			return (::Il2CppArray<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(XsdBuilder_TypeDefinitionIndex)->GetStaticField(0x26758, 2);
		}
		static ::Il2CppArray<::System::Object*>** StaticGet_SimpleContentAttributes()
		{
			return (::Il2CppArray<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(XsdBuilder_TypeDefinitionIndex)->GetStaticField(0x26760, 2);
		}
		static ::Il2CppArray<::System::Object*>** StaticGet_DocumentationAttributes()
		{
			return (::Il2CppArray<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(XsdBuilder_TypeDefinitionIndex)->GetStaticField(0x26768, 2);
		}
		static ::Il2CppArray<::System::Object*>** StaticGet_SchemaSubelements()
		{
			return (::Il2CppArray<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(XsdBuilder_TypeDefinitionIndex)->GetStaticField(0x26770, 2);
		}
		static ::Il2CppArray<::System::Object*>** StaticGet_ComplexContentAttributes()
		{
			return (::Il2CppArray<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(XsdBuilder_TypeDefinitionIndex)->GetStaticField(0x26778, 2);
		}
		static ::Il2CppArray<::System::String*>** StaticGet_UseStringValues()
		{
			return (::Il2CppArray<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(XsdBuilder_TypeDefinitionIndex)->GetStaticField(0x26780, 2);
		}
		static ::Il2CppArray<::System::Object*>** StaticGet_GroupRefAttributes()
		{
			return (::Il2CppArray<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(XsdBuilder_TypeDefinitionIndex)->GetStaticField(0x26788, 2);
		}
		static ::Il2CppArray<::System::Object*>** StaticGet_AnyAttributes()
		{
			return (::Il2CppArray<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(XsdBuilder_TypeDefinitionIndex)->GetStaticField(0x26790, 2);
		}
		static ::Il2CppArray<::System::Object*>** StaticGet_AttributeSubelements()
		{
			return (::Il2CppArray<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(XsdBuilder_TypeDefinitionIndex)->GetStaticField(0x26798, 2);
		}
		static ::Il2CppArray<::System::Object*>** StaticGet_ElementSubelements()
		{
			return (::Il2CppArray<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(XsdBuilder_TypeDefinitionIndex)->GetStaticField(0x267A0, 2);
		}
		static ::Il2CppArray<::System::Object*>** StaticGet_ComplexContentSubelements()
		{
			return (::Il2CppArray<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(XsdBuilder_TypeDefinitionIndex)->GetStaticField(0x267A8, 2);
		}
		static ::Il2CppArray<::System::Object*>** StaticGet_SelectorAttributes()
		{
			return (::Il2CppArray<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(XsdBuilder_TypeDefinitionIndex)->GetStaticField(0x267B0, 2);
		}
		static ::Il2CppArray<::System::Object*>** StaticGet_FieldAttributes()
		{
			return (::Il2CppArray<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(XsdBuilder_TypeDefinitionIndex)->GetStaticField(0x267B8, 2);
		}
		static ::Il2CppArray<::System::Object*>** StaticGet_SimpleTypeUnionAttributes()
		{
			return (::Il2CppArray<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(XsdBuilder_TypeDefinitionIndex)->GetStaticField(0x267C0, 2);
		}
		static ::Il2CppArray<::System::Object*>** StaticGet_AnyAttributeAttributes()
		{
			return (::Il2CppArray<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(XsdBuilder_TypeDefinitionIndex)->GetStaticField(0x267C8, 2);
		}
		static ::Il2CppArray<::System::Object*>** StaticGet_ParticleAttributes()
		{
			return (::Il2CppArray<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(XsdBuilder_TypeDefinitionIndex)->GetStaticField(0x267D0, 2);
		}
		static ::Il2CppArray<::System::Object*>** StaticGet_IdentityConstraintAttributes()
		{
			return (::Il2CppArray<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(XsdBuilder_TypeDefinitionIndex)->GetStaticField(0x267D8, 2);
		}
		static ::Il2CppArray<::System::Object*>** StaticGet_SimpleTypeAttributes()
		{
			return (::Il2CppArray<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(XsdBuilder_TypeDefinitionIndex)->GetStaticField(0x267E0, 2);
		}
		static ::Il2CppArray<::System::Object*>** StaticGet_SimpleTypeRestrictionSubelements()
		{
			return (::Il2CppArray<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(XsdBuilder_TypeDefinitionIndex)->GetStaticField(0x267E8, 2);
		}
		static ::Il2CppArray<::System::String*>** StaticGet_FormStringValues()
		{
			return (::Il2CppArray<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(XsdBuilder_TypeDefinitionIndex)->GetStaticField(0x267F0, 2);
		}
		static ::Il2CppArray<::System::Object*>** StaticGet_ComplexContentExtensionAttributes()
		{
			return (::Il2CppArray<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(XsdBuilder_TypeDefinitionIndex)->GetStaticField(0x267F8, 2);
		}
		static ::Il2CppArray<::System::Object*>** StaticGet_SimpleTypeRestrictionAttributes()
		{
			return (::Il2CppArray<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(XsdBuilder_TypeDefinitionIndex)->GetStaticField(0x26800, 2);
		}
		static ::Il2CppArray<::System::Object*>** StaticGet_SimpleTypeUnionSubelements()
		{
			return (::Il2CppArray<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(XsdBuilder_TypeDefinitionIndex)->GetStaticField(0x26808, 2);
		}
		static ::Il2CppArray<::System::Object*>** StaticGet_AppinfoAttributes()
		{
			return (::Il2CppArray<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(XsdBuilder_TypeDefinitionIndex)->GetStaticField(0x26810, 2);
		}
		static ::Il2CppArray<::System::Object*>** StaticGet_IncludeAttributes()
		{
			return (::Il2CppArray<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(XsdBuilder_TypeDefinitionIndex)->GetStaticField(0x26818, 2);
		}
		static ::Il2CppArray<::System::Object*>** StaticGet_SimpleContentSubelements()
		{
			return (::Il2CppArray<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(XsdBuilder_TypeDefinitionIndex)->GetStaticField(0x26820, 2);
		}
		static ::Il2CppArray<::System::Object*>** StaticGet_FacetAttributes()
		{
			return (::Il2CppArray<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(XsdBuilder_TypeDefinitionIndex)->GetStaticField(0x26828, 2);
		}
		static ::Il2CppArray<::System::Object*>** StaticGet_IdentityConstraintSubelements()
		{
			return (::Il2CppArray<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(XsdBuilder_TypeDefinitionIndex)->GetStaticField(0x26830, 2);
		}
		static ::Il2CppArray<::System::Object*>** StaticGet_GroupAttributes()
		{
			return (::Il2CppArray<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(XsdBuilder_TypeDefinitionIndex)->GetStaticField(0x26838, 2);
		}
		static ::Il2CppArray<::System::Object*>** StaticGet_SimpleContentRestrictionSubelements()
		{
			return (::Il2CppArray<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(XsdBuilder_TypeDefinitionIndex)->GetStaticField(0x26840, 2);
		}
		static ::Il2CppArray<::System::Object*>** StaticGet_SimpleTypeListAttributes()
		{
			return (::Il2CppArray<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(XsdBuilder_TypeDefinitionIndex)->GetStaticField(0x26848, 2);
		}
		static ::Il2CppArray<::System::Object*>** StaticGet_ElementAttributes()
		{
			return (::Il2CppArray<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(XsdBuilder_TypeDefinitionIndex)->GetStaticField(0x26850, 2);
		}
		static ::Il2CppArray<::System::Object*>** StaticGet_RedefineSubelements()
		{
			return (::Il2CppArray<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(XsdBuilder_TypeDefinitionIndex)->GetStaticField(0x26858, 2);
		}
		static ::Il2CppArray<::System::Object*>** StaticGet_SchemaElement()
		{
			return (::Il2CppArray<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(XsdBuilder_TypeDefinitionIndex)->GetStaticField(0x26860, 2);
		}
		static ::Il2CppArray<::System::Object*>** StaticGet_ComplexContentRestrictionAttributes()
		{
			return (::Il2CppArray<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(XsdBuilder_TypeDefinitionIndex)->GetStaticField(0x26868, 2);
		}
		static ::Il2CppArray<::System::Object*>** StaticGet_SimpleTypeListSubelements()
		{
			return (::Il2CppArray<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(XsdBuilder_TypeDefinitionIndex)->GetStaticField(0x26870, 2);
		}
		static ::Il2CppArray<::System::Object*>** StaticGet_AttributeGroupRefAttributes()
		{
			return (::Il2CppArray<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(XsdBuilder_TypeDefinitionIndex)->GetStaticField(0x26878, 2);
		}
		static ::Il2CppArray<::System::Object*>** StaticGet_AttributeGroupSubelements()
		{
			return (::Il2CppArray<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(XsdBuilder_TypeDefinitionIndex)->GetStaticField(0x26880, 2);
		}
		static ::Il2CppArray<::System::Object*>** StaticGet_RedefineAttributes()
		{
			return (::Il2CppArray<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(XsdBuilder_TypeDefinitionIndex)->GetStaticField(0x26888, 2);
		}
		static ::Il2CppArray<::System::Object*>** StaticGet_AllSubelements()
		{
			return (::Il2CppArray<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(XsdBuilder_TypeDefinitionIndex)->GetStaticField(0x26890, 2);
		}
		static ::Il2CppArray<::System::Object*>** StaticGet_AnnotatedSubelements()
		{
			return (::Il2CppArray<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(XsdBuilder_TypeDefinitionIndex)->GetStaticField(0x26898, 2);
		}
		static ::Il2CppArray<::System::Object*>** StaticGet_SimpleContentRestrictionAttributes()
		{
			return (::Il2CppArray<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(XsdBuilder_TypeDefinitionIndex)->GetStaticField(0x268A0, 2);
		}
		static ::Il2CppArray<::System::Object*>** StaticGet_SchemaAttributes()
		{
			return (::Il2CppArray<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(XsdBuilder_TypeDefinitionIndex)->GetStaticField(0x268A8, 2);
		}
		static ::Il2CppArray<::System::String*>** StaticGet_ProcessContentsStringValues()
		{
			return (::Il2CppArray<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(XsdBuilder_TypeDefinitionIndex)->GetStaticField(0x268B0, 2);
		}
		::System::Xml::Schema::XmlSchemaSimpleTypeList* simpleTypeList; // 0x10
		::System::Xml::Schema::XmlSchemaXPath* xpath; // 0x18
		::System::Xml::Schema::XmlSchemaElement* element; // 0x20
		::System::Xml::Schema::XmlSchemaComplexContentExtension* complexContentExtension; // 0x28
		::System::Collections::ArrayList* unhandledAttributes; // 0x30
		::System::Xml::Schema::XsdBuilder_XsdEntry* nextEntry; // 0x38
		::System::Xml::Schema::XmlSchemaFacet* facet; // 0x40
		::System::Xml::XmlReader* reader; // 0x48
		::System::Xml::Schema::XmlSchemaGroupRef* groupRef; // 0x50
		::System::Xml::Schema::XmlSchemaObject* xso; // 0x58
		::System::Xml::Schema::XmlSchemaAnnotation* annotation; // 0x60
		::System::Xml::Schema::XmlSchemaSimpleContent* simpleContent; // 0x68
		::System::Xml::Schema::XmlSchemaSimpleContentRestriction* simpleContentRestriction; // 0x70
		::System::Xml::Schema::XmlSchemaParticle* particle; // 0x78
		::System::Xml::Schema::XmlSchemaAll* all; // 0x80
		::System::Xml::Schema::SchemaNames* schemaNames; // 0x88
		::System::Xml::Schema::XmlSchemaSimpleTypeRestriction* simpleTypeRestriction; // 0x90
		::System::Xml::Schema::XmlSchemaComplexContent* complexContent; // 0x98
		::System::Xml::Schema::XmlSchemaInclude* include; // 0xA0
		::System::Xml::Schema::XmlSchemaDocumentation* documentation; // 0xA8
		::System::Xml::Schema::XmlSchemaAny* anyElement; // 0xB0
		::System::Xml::Schema::XsdBuilder_XsdEntry* currentEntry; // 0xB8
		::System::Xml::Schema::XmlSchemaAttribute* attribute; // 0xC0
		::System::Xml::Schema::ValidationEventHandler* validationEventHandler; // 0xC8
		::System::Xml::Schema::XmlSchemaSimpleType* simpleType; // 0xD0
		::System::Xml::Schema::XmlSchemaGroup* group; // 0xD8
		::System::Collections::Stack* containerStack; // 0xE0
		::System::Xml::HWStack* stateHistory; // 0xE8
		::System::Xml::Schema::XmlSchemaAttributeGroupRef* attributeGroupRef; // 0xF0
		::System::Xml::PositionInfo* positionInfo; // 0xF8
		::System::Xml::XmlNameTable* nameTable; // 0x100
		::System::Xml::Schema::XmlSchemaSimpleTypeUnion* simpleTypeUnion; // 0x108
		::System::Xml::Schema::XmlSchemaImport* import; // 0x110
		::System::Xml::Schema::XmlSchemaSequence* sequence; // 0x118
		::System::Xml::Schema::XmlSchemaAnyAttribute* anyAttribute; // 0x120
		::System::Xml::Schema::XmlSchemaSimpleContentExtension* simpleContentExtension; // 0x128
		::System::Xml::Schema::XmlSchemaComplexType* complexType; // 0x130
		::System::Collections::Hashtable* namespaces; // 0x138
		::System::Xml::Schema::XmlSchemaNotation* notation; // 0x140
		::System::Xml::Schema::XmlSchemaComplexContentRestriction* complexContentRestriction; // 0x148
		::System::Xml::XmlNamespaceManager* namespaceManager; // 0x150
		::System::Xml::Schema::XmlSchemaChoice* choice; // 0x158
		::Il2CppArray<::System::Xml::XmlNode*>* markup; // 0x160
		::System::Xml::Schema::XmlSchemaRedefine* redefine; // 0x168
		::System::Xml::Schema::XmlSchemaAppInfo* appInfo; // 0x170
		::System::Xml::Schema::XmlSchema* schema; // 0x178
		::System::Xml::Schema::XmlSchemaIdentityConstraint* identityConstraint; // 0x180
		::System::Xml::Schema::XmlSchemaAttributeGroup* attributeGroup; // 0x188
		::System::Boolean canIncludeImport; // 0x190
		::System::Boolean hasChild; // 0x191

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDBUILDER__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::System::Xml::XmlReader* E7463CBF5EA2F720, ::System::Xml::XmlNamespaceManager* E05EA2CAC5ED8FB2, ::System::Xml::Schema::XmlSchema* F79046517D6578E5, ::System::Xml::XmlNameTable* E3D75CFDD3920034, ::System::Xml::Schema::SchemaNames* E29A93BA834428E0, ::System::Xml::Schema::ValidationEventHandler* FA4FF5BB8873A4D5)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::XmlReader*, ::System::Xml::XmlNamespaceManager*, ::System::Xml::Schema::XmlSchema*, ::System::Xml::XmlNameTable*, ::System::Xml::Schema::SchemaNames*, ::System::Xml::Schema::ValidationEventHandler*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDBUILDER__CTOR_OFFSET))(this, E7463CBF5EA2F720, E05EA2CAC5ED8FB2, F79046517D6578E5, E3D75CFDD3920034, E29A93BA834428E0, FA4FF5BB8873A4D5);
		}

		static ::System::Void InitAnyAttribute(::System::Xml::Schema::XsdBuilder* FFBFD5E0390522F2, ::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XsdBuilder*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDBUILDER_INITANYATTRIBUTE_OFFSET))(FFBFD5E0390522F2, E195662459BB85EA);
		}

		static ::System::Void BuildDocumentation_Source(::System::Xml::Schema::XsdBuilder* FFBFD5E0390522F2, ::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XsdBuilder*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDBUILDER_BUILDDOCUMENTATION_SOURCE_OFFSET))(FFBFD5E0390522F2, E195662459BB85EA);
		}

		::System::Xml::Schema::SchemaNames_Token get_ParentElement()
		{
			return ((::System::Xml::Schema::SchemaNames_Token(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDBUILDER_GET_PARENTELEMENT_OFFSET))(this);
		}

		::System::Void Push()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDBUILDER_PUSH_OFFSET))(this);
		}

		static ::System::Void BuildIdentityConstraint_Refer(::System::Xml::Schema::XsdBuilder* FFBFD5E0390522F2, ::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XsdBuilder*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDBUILDER_BUILDIDENTITYCONSTRAINT_REFER_OFFSET))(FFBFD5E0390522F2, E195662459BB85EA);
		}

		static ::System::Void InitImport(::System::Xml::Schema::XsdBuilder* FFBFD5E0390522F2, ::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XsdBuilder*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDBUILDER_INITIMPORT_OFFSET))(FFBFD5E0390522F2, E195662459BB85EA);
		}

		static ::System::Void BuildAttribute_Fixed(::System::Xml::Schema::XsdBuilder* FFBFD5E0390522F2, ::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XsdBuilder*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDBUILDER_BUILDATTRIBUTE_FIXED_OFFSET))(FFBFD5E0390522F2, E195662459BB85EA);
		}

		::System::Void ProcessCData(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDBUILDER_PROCESSCDATA_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void InitGroup(::System::Xml::Schema::XsdBuilder* FFBFD5E0390522F2, ::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XsdBuilder*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDBUILDER_INITGROUP_OFFSET))(FFBFD5E0390522F2, E195662459BB85EA);
		}

		static ::System::Void InitSchema(::System::Xml::Schema::XsdBuilder* FFBFD5E0390522F2, ::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XsdBuilder*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDBUILDER_INITSCHEMA_OFFSET))(FFBFD5E0390522F2, E195662459BB85EA);
		}

		static ::System::Void BuildElement_SubstitutionGroup(::System::Xml::Schema::XsdBuilder* FFBFD5E0390522F2, ::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XsdBuilder*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDBUILDER_BUILDELEMENT_SUBSTITUTIONGROUP_OFFSET))(FFBFD5E0390522F2, E195662459BB85EA);
		}

		static ::System::Void InitSelector(::System::Xml::Schema::XsdBuilder* FFBFD5E0390522F2, ::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XsdBuilder*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDBUILDER_INITSELECTOR_OFFSET))(FFBFD5E0390522F2, E195662459BB85EA);
		}

		static ::System::Void BuildSchema_Version(::System::Xml::Schema::XsdBuilder* FFBFD5E0390522F2, ::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XsdBuilder*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDBUILDER_BUILDSCHEMA_VERSION_OFFSET))(FFBFD5E0390522F2, E195662459BB85EA);
		}

		static ::System::Void EndDocumentation(::System::Xml::Schema::XsdBuilder* FFBFD5E0390522F2)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XsdBuilder*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDBUILDER_ENDDOCUMENTATION_OFFSET))(FFBFD5E0390522F2);
		}

		static ::System::Void BuildComplexType_Abstract(::System::Xml::Schema::XsdBuilder* FFBFD5E0390522F2, ::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XsdBuilder*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDBUILDER_BUILDCOMPLEXTYPE_ABSTRACT_OFFSET))(FFBFD5E0390522F2, E195662459BB85EA);
		}

		static ::System::Void BuildAny_Namespace(::System::Xml::Schema::XsdBuilder* FFBFD5E0390522F2, ::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XsdBuilder*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDBUILDER_BUILDANY_NAMESPACE_OFFSET))(FFBFD5E0390522F2, E195662459BB85EA);
		}

		static ::System::Void BuildSchema_BlockDefault(::System::Xml::Schema::XsdBuilder* FFBFD5E0390522F2, ::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XsdBuilder*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDBUILDER_BUILDSCHEMA_BLOCKDEFAULT_OFFSET))(FFBFD5E0390522F2, E195662459BB85EA);
		}

		static ::System::Void BuildNotation_System(::System::Xml::Schema::XsdBuilder* FFBFD5E0390522F2, ::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XsdBuilder*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDBUILDER_BUILDNOTATION_SYSTEM_OFFSET))(FFBFD5E0390522F2, E195662459BB85EA);
		}

		static ::System::String* ParseUriReference(::System::String* F26414C46C419C55)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDBUILDER_PARSEURIREFERENCE_OFFSET))(F26414C46C419C55);
		}

		::System::Void SendValidationEvent(::System::String* A315CCB7B9A70099, ::System::String* F5A81944913D1A65, ::System::String* FB604118208BF797, ::System::String* EC4B10177A612A06)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDBUILDER_SENDVALIDATIONEVENT_OFFSET))(this, A315CCB7B9A70099, F5A81944913D1A65, FB604118208BF797, EC4B10177A612A06);
		}

		::System::Int32 ParseEnum(::System::String* E195662459BB85EA, ::System::String* B197975F150236B0, ::Il2CppArray<::System::String*>* A9379432D16BBB8D)
		{
			return ((::System::Int32(*)(::PVOID, ::System::String*, ::System::String*, ::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDBUILDER_PARSEENUM_OFFSET))(this, E195662459BB85EA, B197975F150236B0, A9379432D16BBB8D);
		}

		static ::System::Void BuildNotation_Public(::System::Xml::Schema::XsdBuilder* FFBFD5E0390522F2, ::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XsdBuilder*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDBUILDER_BUILDNOTATION_PUBLIC_OFFSET))(FFBFD5E0390522F2, E195662459BB85EA);
		}

		::System::Void RecordPosition()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDBUILDER_RECORDPOSITION_OFFSET))(this);
		}

		static ::System::Void BuildRedefine_SchemaLocation(::System::Xml::Schema::XsdBuilder* FFBFD5E0390522F2, ::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XsdBuilder*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDBUILDER_BUILDREDEFINE_SCHEMALOCATION_OFFSET))(FFBFD5E0390522F2, E195662459BB85EA);
		}

		static ::System::Void BuildAppinfo_Source(::System::Xml::Schema::XsdBuilder* FFBFD5E0390522F2, ::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XsdBuilder*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDBUILDER_BUILDAPPINFO_SOURCE_OFFSET))(FFBFD5E0390522F2, E195662459BB85EA);
		}

		static ::System::Void BuildAttribute_Form(::System::Xml::Schema::XsdBuilder* FFBFD5E0390522F2, ::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XsdBuilder*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDBUILDER_BUILDATTRIBUTE_FORM_OFFSET))(FFBFD5E0390522F2, E195662459BB85EA);
		}

		static ::System::Void InitSimpleTypeList(::System::Xml::Schema::XsdBuilder* FFBFD5E0390522F2, ::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XsdBuilder*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDBUILDER_INITSIMPLETYPELIST_OFFSET))(FFBFD5E0390522F2, E195662459BB85EA);
		}

		static ::System::Void BuildElement_Fixed(::System::Xml::Schema::XsdBuilder* FFBFD5E0390522F2, ::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XsdBuilder*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDBUILDER_BUILDELEMENT_FIXED_OFFSET))(FFBFD5E0390522F2, E195662459BB85EA);
		}

		::System::Xml::XmlQualifiedName* ParseQName(::System::String* E195662459BB85EA, ::System::String* B197975F150236B0)
		{
			return ((::System::Xml::XmlQualifiedName*(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDBUILDER_PARSEQNAME_OFFSET))(this, E195662459BB85EA, B197975F150236B0);
		}

		::System::Boolean GetNextState(::System::Xml::XmlQualifiedName* FC69DED3F6ABE1E6)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Xml::XmlQualifiedName*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDBUILDER_GETNEXTSTATE_OFFSET))(this, FC69DED3F6ABE1E6);
		}

		::System::Boolean ParseBoolean(::System::String* E195662459BB85EA, ::System::String* B197975F150236B0)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDBUILDER_PARSEBOOLEAN_OFFSET))(this, E195662459BB85EA, B197975F150236B0);
		}

		static ::System::Void BuildElement_Form(::System::Xml::Schema::XsdBuilder* FFBFD5E0390522F2, ::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XsdBuilder*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDBUILDER_BUILDELEMENT_FORM_OFFSET))(FFBFD5E0390522F2, E195662459BB85EA);
		}

		::System::Void AddParticle(::System::Xml::Schema::XmlSchemaParticle* BE06697397A5DF46)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaParticle*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDBUILDER_ADDPARTICLE_OFFSET))(this, BE06697397A5DF46);
		}

		static ::System::Void InitDocumentation(::System::Xml::Schema::XsdBuilder* FFBFD5E0390522F2, ::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XsdBuilder*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDBUILDER_INITDOCUMENTATION_OFFSET))(FFBFD5E0390522F2, E195662459BB85EA);
		}

		static ::System::Void BuildElement_MinOccurs(::System::Xml::Schema::XsdBuilder* FFBFD5E0390522F2, ::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XsdBuilder*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDBUILDER_BUILDELEMENT_MINOCCURS_OFFSET))(FFBFD5E0390522F2, E195662459BB85EA);
		}

		static ::System::Void BuildSimpleTypeRestriction_Base(::System::Xml::Schema::XsdBuilder* FFBFD5E0390522F2, ::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XsdBuilder*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDBUILDER_BUILDSIMPLETYPERESTRICTION_BASE_OFFSET))(FFBFD5E0390522F2, E195662459BB85EA);
		}

		static ::System::Void BuildElement_Ref(::System::Xml::Schema::XsdBuilder* FFBFD5E0390522F2, ::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XsdBuilder*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDBUILDER_BUILDELEMENT_REF_OFFSET))(FFBFD5E0390522F2, E195662459BB85EA);
		}

		static ::System::Void BuildSimpleTypeUnion_MemberTypes(::System::Xml::Schema::XsdBuilder* FFBFD5E0390522F2, ::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XsdBuilder*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDBUILDER_BUILDSIMPLETYPEUNION_MEMBERTYPES_OFFSET))(FFBFD5E0390522F2, E195662459BB85EA);
		}

		static ::System::Void BuildComplexType_Block(::System::Xml::Schema::XsdBuilder* FFBFD5E0390522F2, ::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XsdBuilder*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDBUILDER_BUILDCOMPLEXTYPE_BLOCK_OFFSET))(FFBFD5E0390522F2, E195662459BB85EA);
		}

		::System::Void SendValidationEvent_1(::System::Xml::Schema::XmlSchemaException* E0AE31CDB5AC59D6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaException*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDBUILDER_SENDVALIDATIONEVENT_1_OFFSET))(this, E0AE31CDB5AC59D6);
		}

		static ::System::Void InitSimpleContentRestriction(::System::Xml::Schema::XsdBuilder* FFBFD5E0390522F2, ::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XsdBuilder*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDBUILDER_INITSIMPLECONTENTRESTRICTION_OFFSET))(FFBFD5E0390522F2, E195662459BB85EA);
		}

		static ::System::Void BuildImport_SchemaLocation(::System::Xml::Schema::XsdBuilder* FFBFD5E0390522F2, ::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XsdBuilder*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDBUILDER_BUILDIMPORT_SCHEMALOCATION_OFFSET))(FFBFD5E0390522F2, E195662459BB85EA);
		}

		static ::System::Void BuildSimpleTypeList_ItemType(::System::Xml::Schema::XsdBuilder* FFBFD5E0390522F2, ::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XsdBuilder*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDBUILDER_BUILDSIMPLETYPELIST_ITEMTYPE_OFFSET))(FFBFD5E0390522F2, E195662459BB85EA);
		}

		static ::System::Void BuildElement_Type(::System::Xml::Schema::XsdBuilder* FFBFD5E0390522F2, ::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XsdBuilder*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDBUILDER_BUILDELEMENT_TYPE_OFFSET))(FFBFD5E0390522F2, E195662459BB85EA);
		}

		static ::System::Void InitSimpleType(::System::Xml::Schema::XsdBuilder* FFBFD5E0390522F2, ::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XsdBuilder*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDBUILDER_INITSIMPLETYPE_OFFSET))(FFBFD5E0390522F2, E195662459BB85EA);
		}

		static ::System::Void BuildAttribute_Type(::System::Xml::Schema::XsdBuilder* FFBFD5E0390522F2, ::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XsdBuilder*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDBUILDER_BUILDATTRIBUTE_TYPE_OFFSET))(FFBFD5E0390522F2, E195662459BB85EA);
		}

		static ::System::Void BuildAttributeGroupRef_Ref(::System::Xml::Schema::XsdBuilder* FFBFD5E0390522F2, ::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XsdBuilder*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDBUILDER_BUILDATTRIBUTEGROUPREF_REF_OFFSET))(FFBFD5E0390522F2, E195662459BB85EA);
		}

		static ::System::Void InitRedefine(::System::Xml::Schema::XsdBuilder* FFBFD5E0390522F2, ::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XsdBuilder*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDBUILDER_INITREDEFINE_OFFSET))(FFBFD5E0390522F2, E195662459BB85EA);
		}

		::System::Boolean ProcessElement(::System::String* EBD30E67C619EA94, ::System::String* E72BDBB74FF9E4A2, ::System::String* B7F66932B715F69C)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDBUILDER_PROCESSELEMENT_OFFSET))(this, EBD30E67C619EA94, E72BDBB74FF9E4A2, B7F66932B715F69C);
		}

		static ::System::Void BuildDocumentation_XmlLang(::System::Xml::Schema::XsdBuilder* FFBFD5E0390522F2, ::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XsdBuilder*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDBUILDER_BUILDDOCUMENTATION_XMLLANG_OFFSET))(FFBFD5E0390522F2, E195662459BB85EA);
		}

		static ::System::Void InitSequence(::System::Xml::Schema::XsdBuilder* FFBFD5E0390522F2, ::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XsdBuilder*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDBUILDER_INITSEQUENCE_OFFSET))(FFBFD5E0390522F2, E195662459BB85EA);
		}

		static ::System::Void BuildComplexType_Name(::System::Xml::Schema::XsdBuilder* FFBFD5E0390522F2, ::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XsdBuilder*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDBUILDER_BUILDCOMPLEXTYPE_NAME_OFFSET))(FFBFD5E0390522F2, E195662459BB85EA);
		}

		::System::Void StartChildren()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDBUILDER_STARTCHILDREN_OFFSET))(this);
		}

		static ::System::Void BuildAttribute_Name(::System::Xml::Schema::XsdBuilder* FFBFD5E0390522F2, ::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XsdBuilder*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDBUILDER_BUILDATTRIBUTE_NAME_OFFSET))(FFBFD5E0390522F2, E195662459BB85EA);
		}

		static ::System::Void BuildGroup_Name(::System::Xml::Schema::XsdBuilder* FFBFD5E0390522F2, ::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XsdBuilder*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDBUILDER_BUILDGROUP_NAME_OFFSET))(FFBFD5E0390522F2, E195662459BB85EA);
		}

		static ::System::Void InitAttributeGroupRef(::System::Xml::Schema::XsdBuilder* FFBFD5E0390522F2, ::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XsdBuilder*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDBUILDER_INITATTRIBUTEGROUPREF_OFFSET))(FFBFD5E0390522F2, E195662459BB85EA);
		}

		static ::System::Void BuildFacet_Value(::System::Xml::Schema::XsdBuilder* FFBFD5E0390522F2, ::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XsdBuilder*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDBUILDER_BUILDFACET_VALUE_OFFSET))(FFBFD5E0390522F2, E195662459BB85EA);
		}

		::System::Boolean IsSkipableElement(::System::Xml::XmlQualifiedName* FC69DED3F6ABE1E6)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Xml::XmlQualifiedName*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDBUILDER_ISSKIPABLEELEMENT_OFFSET))(this, FC69DED3F6ABE1E6);
		}

		static ::System::Void BuildComplexContent_Mixed(::System::Xml::Schema::XsdBuilder* FFBFD5E0390522F2, ::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XsdBuilder*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDBUILDER_BUILDCOMPLEXCONTENT_MIXED_OFFSET))(FFBFD5E0390522F2, E195662459BB85EA);
		}

		static ::System::Void BuildField_XPath(::System::Xml::Schema::XsdBuilder* FFBFD5E0390522F2, ::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XsdBuilder*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDBUILDER_BUILDFIELD_XPATH_OFFSET))(FFBFD5E0390522F2, E195662459BB85EA);
		}

		static ::System::Void InitAppinfo(::System::Xml::Schema::XsdBuilder* FFBFD5E0390522F2, ::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XsdBuilder*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDBUILDER_INITAPPINFO_OFFSET))(FFBFD5E0390522F2, E195662459BB85EA);
		}

		static ::System::Void BuildSimpleType_Final(::System::Xml::Schema::XsdBuilder* FFBFD5E0390522F2, ::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XsdBuilder*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDBUILDER_BUILDSIMPLETYPE_FINAL_OFFSET))(FFBFD5E0390522F2, E195662459BB85EA);
		}

		static ::System::Void BuildComplexContentRestriction_Base(::System::Xml::Schema::XsdBuilder* FFBFD5E0390522F2, ::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XsdBuilder*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDBUILDER_BUILDCOMPLEXCONTENTRESTRICTION_BASE_OFFSET))(FFBFD5E0390522F2, E195662459BB85EA);
		}

		static ::System::Void EndRedefine(::System::Xml::Schema::XsdBuilder* FFBFD5E0390522F2)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XsdBuilder*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDBUILDER_ENDREDEFINE_OFFSET))(FFBFD5E0390522F2);
		}

		static ::System::Void InitAny(::System::Xml::Schema::XsdBuilder* FFBFD5E0390522F2, ::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XsdBuilder*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDBUILDER_INITANY_OFFSET))(FFBFD5E0390522F2, E195662459BB85EA);
		}

		static ::System::Void InitFacet(::System::Xml::Schema::XsdBuilder* FFBFD5E0390522F2, ::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XsdBuilder*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDBUILDER_INITFACET_OFFSET))(FFBFD5E0390522F2, E195662459BB85EA);
		}

		static ::System::Void BuildAttribute_Default(::System::Xml::Schema::XsdBuilder* FFBFD5E0390522F2, ::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XsdBuilder*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDBUILDER_BUILDATTRIBUTE_DEFAULT_OFFSET))(FFBFD5E0390522F2, E195662459BB85EA);
		}

		static ::System::Void InitAll(::System::Xml::Schema::XsdBuilder* FFBFD5E0390522F2, ::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XsdBuilder*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDBUILDER_INITALL_OFFSET))(FFBFD5E0390522F2, E195662459BB85EA);
		}

		static ::System::Void BuildElement_Default(::System::Xml::Schema::XsdBuilder* FFBFD5E0390522F2, ::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XsdBuilder*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDBUILDER_BUILDELEMENT_DEFAULT_OFFSET))(FFBFD5E0390522F2, E195662459BB85EA);
		}

		::System::Void SendValidationEvent_2(::System::String* A315CCB7B9A70099, ::Il2CppArray<::System::String*>* B16B01AD73B7A9C7, ::System::Xml::Schema::XmlSeverityType AFD9CE1D62DED79A)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::Il2CppArray<::System::String*>*, ::System::Xml::Schema::XmlSeverityType))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDBUILDER_SENDVALIDATIONEVENT_2_OFFSET))(this, A315CCB7B9A70099, B16B01AD73B7A9C7, AFD9CE1D62DED79A);
		}

		::System::Void SetContainer(::System::Xml::Schema::XsdBuilder_State E4A1E691C4AF0F81, ::System::Object* B870C43B1E295F4F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XsdBuilder_State, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDBUILDER_SETCONTAINER_OFFSET))(this, E4A1E691C4AF0F81, B870C43B1E295F4F);
		}

		static ::System::Void BuildIdentityConstraint_Name(::System::Xml::Schema::XsdBuilder* FFBFD5E0390522F2, ::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XsdBuilder*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDBUILDER_BUILDIDENTITYCONSTRAINT_NAME_OFFSET))(FFBFD5E0390522F2, E195662459BB85EA);
		}

		static ::System::Void BuildAttribute_Ref(::System::Xml::Schema::XsdBuilder* FFBFD5E0390522F2, ::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XsdBuilder*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDBUILDER_BUILDATTRIBUTE_REF_OFFSET))(FFBFD5E0390522F2, E195662459BB85EA);
		}

		static ::System::Void BuildSchema_TargetNamespace(::System::Xml::Schema::XsdBuilder* FFBFD5E0390522F2, ::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XsdBuilder*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDBUILDER_BUILDSCHEMA_TARGETNAMESPACE_OFFSET))(FFBFD5E0390522F2, E195662459BB85EA);
		}

		::System::Boolean IsContentParsed()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDBUILDER_ISCONTENTPARSED_OFFSET))(this);
		}

		::System::Int32 ParseBlockFinalEnum(::System::String* E195662459BB85EA, ::System::String* B197975F150236B0)
		{
			return ((::System::Int32(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDBUILDER_PARSEBLOCKFINALENUM_OFFSET))(this, E195662459BB85EA, B197975F150236B0);
		}

		static ::System::Void BuildFacet_Fixed(::System::Xml::Schema::XsdBuilder* FFBFD5E0390522F2, ::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XsdBuilder*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDBUILDER_BUILDFACET_FIXED_OFFSET))(FFBFD5E0390522F2, E195662459BB85EA);
		}

		::System::Void SetMinOccurs(::System::Xml::Schema::XmlSchemaParticle* BE06697397A5DF46, ::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaParticle*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDBUILDER_SETMINOCCURS_OFFSET))(this, BE06697397A5DF46, E195662459BB85EA);
		}

		::System::Xml::Schema::XmlSchemaObject* get_ParentContainer()
		{
			return ((::System::Xml::Schema::XmlSchemaObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDBUILDER_GET_PARENTCONTAINER_OFFSET))(this);
		}

		static ::System::Void BuildParticle_MinOccurs(::System::Xml::Schema::XsdBuilder* FFBFD5E0390522F2, ::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XsdBuilder*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDBUILDER_BUILDPARTICLE_MINOCCURS_OFFSET))(FFBFD5E0390522F2, E195662459BB85EA);
		}

		static ::System::Void InitSimpleContentExtension(::System::Xml::Schema::XsdBuilder* FFBFD5E0390522F2, ::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XsdBuilder*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDBUILDER_INITSIMPLECONTENTEXTENSION_OFFSET))(FFBFD5E0390522F2, E195662459BB85EA);
		}

		static ::System::Void BuildComplexContentExtension_Base(::System::Xml::Schema::XsdBuilder* FFBFD5E0390522F2, ::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XsdBuilder*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDBUILDER_BUILDCOMPLEXCONTENTEXTENSION_BASE_OFFSET))(FFBFD5E0390522F2, E195662459BB85EA);
		}

		::System::Xml::Schema::SchemaNames_Token get_CurrentElement()
		{
			return ((::System::Xml::Schema::SchemaNames_Token(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDBUILDER_GET_CURRENTELEMENT_OFFSET))(this);
		}

		static ::System::Void EndAppinfo(::System::Xml::Schema::XsdBuilder* FFBFD5E0390522F2)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XsdBuilder*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDBUILDER_ENDAPPINFO_OFFSET))(FFBFD5E0390522F2);
		}

		::System::Void SetMaxOccurs(::System::Xml::Schema::XmlSchemaParticle* BE06697397A5DF46, ::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaParticle*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDBUILDER_SETMAXOCCURS_OFFSET))(this, BE06697397A5DF46, E195662459BB85EA);
		}

		static ::System::Void BuildElement_Name(::System::Xml::Schema::XsdBuilder* FFBFD5E0390522F2, ::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XsdBuilder*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDBUILDER_BUILDELEMENT_NAME_OFFSET))(FFBFD5E0390522F2, E195662459BB85EA);
		}

		static ::System::Void InitGroupRef(::System::Xml::Schema::XsdBuilder* FFBFD5E0390522F2, ::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XsdBuilder*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDBUILDER_INITGROUPREF_OFFSET))(FFBFD5E0390522F2, E195662459BB85EA);
		}

		static ::System::Void InitElement(::System::Xml::Schema::XsdBuilder* FFBFD5E0390522F2, ::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XsdBuilder*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDBUILDER_INITELEMENT_OFFSET))(FFBFD5E0390522F2, E195662459BB85EA);
		}

		static ::System::Void BuildElement_Abstract(::System::Xml::Schema::XsdBuilder* FFBFD5E0390522F2, ::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XsdBuilder*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDBUILDER_BUILDELEMENT_ABSTRACT_OFFSET))(FFBFD5E0390522F2, E195662459BB85EA);
		}

		static ::System::Void BuildSchema_ElementFormDefault(::System::Xml::Schema::XsdBuilder* FFBFD5E0390522F2, ::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XsdBuilder*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDBUILDER_BUILDSCHEMA_ELEMENTFORMDEFAULT_OFFSET))(FFBFD5E0390522F2, E195662459BB85EA);
		}

		static ::System::Void InitNotation(::System::Xml::Schema::XsdBuilder* FFBFD5E0390522F2, ::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XsdBuilder*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDBUILDER_INITNOTATION_OFFSET))(FFBFD5E0390522F2, E195662459BB85EA);
		}

		static ::System::Void BuildAnyAttribute_Namespace(::System::Xml::Schema::XsdBuilder* FFBFD5E0390522F2, ::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XsdBuilder*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDBUILDER_BUILDANYATTRIBUTE_NAMESPACE_OFFSET))(FFBFD5E0390522F2, E195662459BB85EA);
		}

		static ::System::Void BuildAnnotated_Id(::System::Xml::Schema::XsdBuilder* FFBFD5E0390522F2, ::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XsdBuilder*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDBUILDER_BUILDANNOTATED_ID_OFFSET))(FFBFD5E0390522F2, E195662459BB85EA);
		}

		::System::Void AddAttribute(::System::Xml::Schema::XmlSchemaObject* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaObject*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDBUILDER_ADDATTRIBUTE_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void InitField(::System::Xml::Schema::XsdBuilder* FFBFD5E0390522F2, ::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XsdBuilder*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDBUILDER_INITFIELD_OFFSET))(FFBFD5E0390522F2, E195662459BB85EA);
		}

		::System::Xml::Schema::XmlSchemaObject* GetContainer(::System::Xml::Schema::XsdBuilder_State E4A1E691C4AF0F81)
		{
			return ((::System::Xml::Schema::XmlSchemaObject*(*)(::PVOID, ::System::Xml::Schema::XsdBuilder_State))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDBUILDER_GETCONTAINER_OFFSET))(this, E4A1E691C4AF0F81);
		}

		static ::System::Void InitInclude(::System::Xml::Schema::XsdBuilder* FFBFD5E0390522F2, ::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XsdBuilder*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDBUILDER_INITINCLUDE_OFFSET))(FFBFD5E0390522F2, E195662459BB85EA);
		}

		static ::System::Void BuildElement_Nillable(::System::Xml::Schema::XsdBuilder* FFBFD5E0390522F2, ::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XsdBuilder*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDBUILDER_BUILDELEMENT_NILLABLE_OFFSET))(FFBFD5E0390522F2, E195662459BB85EA);
		}

		static ::System::Void BuildSimpleContentRestriction_Base(::System::Xml::Schema::XsdBuilder* FFBFD5E0390522F2, ::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XsdBuilder*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDBUILDER_BUILDSIMPLECONTENTRESTRICTION_BASE_OFFSET))(FFBFD5E0390522F2, E195662459BB85EA);
		}

		static ::System::Void InitChoice(::System::Xml::Schema::XsdBuilder* FFBFD5E0390522F2, ::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XsdBuilder*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDBUILDER_INITCHOICE_OFFSET))(FFBFD5E0390522F2, E195662459BB85EA);
		}

		static ::System::Void BuildGroupRef_Ref(::System::Xml::Schema::XsdBuilder* FFBFD5E0390522F2, ::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XsdBuilder*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDBUILDER_BUILDGROUPREF_REF_OFFSET))(FFBFD5E0390522F2, E195662459BB85EA);
		}

		static ::System::Void BuildSimpleType_Name(::System::Xml::Schema::XsdBuilder* FFBFD5E0390522F2, ::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XsdBuilder*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDBUILDER_BUILDSIMPLETYPE_NAME_OFFSET))(FFBFD5E0390522F2, E195662459BB85EA);
		}

		static ::System::Void BuildSchema_AttributeFormDefault(::System::Xml::Schema::XsdBuilder* FFBFD5E0390522F2, ::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XsdBuilder*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDBUILDER_BUILDSCHEMA_ATTRIBUTEFORMDEFAULT_OFFSET))(FFBFD5E0390522F2, E195662459BB85EA);
		}

		static ::System::Void InitAnnotation(::System::Xml::Schema::XsdBuilder* FFBFD5E0390522F2, ::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XsdBuilder*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDBUILDER_INITANNOTATION_OFFSET))(FFBFD5E0390522F2, E195662459BB85EA);
		}

		static ::System::Void BuildAttribute_Use(::System::Xml::Schema::XsdBuilder* FFBFD5E0390522F2, ::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XsdBuilder*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDBUILDER_BUILDATTRIBUTE_USE_OFFSET))(FFBFD5E0390522F2, E195662459BB85EA);
		}

		static ::System::Void InitAttribute(::System::Xml::Schema::XsdBuilder* FFBFD5E0390522F2, ::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XsdBuilder*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDBUILDER_INITATTRIBUTE_OFFSET))(FFBFD5E0390522F2, E195662459BB85EA);
		}

		static ::System::Void BuildSchema_FinalDefault(::System::Xml::Schema::XsdBuilder* FFBFD5E0390522F2, ::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XsdBuilder*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDBUILDER_BUILDSCHEMA_FINALDEFAULT_OFFSET))(FFBFD5E0390522F2, E195662459BB85EA);
		}

		static ::System::Void InitSimpleTypeUnion(::System::Xml::Schema::XsdBuilder* FFBFD5E0390522F2, ::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XsdBuilder*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDBUILDER_INITSIMPLETYPEUNION_OFFSET))(FFBFD5E0390522F2, E195662459BB85EA);
		}

		static ::System::Void BuildAnyAttribute_ProcessContents(::System::Xml::Schema::XsdBuilder* FFBFD5E0390522F2, ::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XsdBuilder*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDBUILDER_BUILDANYATTRIBUTE_PROCESSCONTENTS_OFFSET))(FFBFD5E0390522F2, E195662459BB85EA);
		}

		static ::System::Void BuildComplexType_Mixed(::System::Xml::Schema::XsdBuilder* FFBFD5E0390522F2, ::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XsdBuilder*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDBUILDER_BUILDCOMPLEXTYPE_MIXED_OFFSET))(FFBFD5E0390522F2, E195662459BB85EA);
		}

		static ::System::Void InitComplexContentExtension(::System::Xml::Schema::XsdBuilder* FFBFD5E0390522F2, ::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XsdBuilder*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDBUILDER_INITCOMPLEXCONTENTEXTENSION_OFFSET))(FFBFD5E0390522F2, E195662459BB85EA);
		}

		::System::Void Pop()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDBUILDER_POP_OFFSET))(this);
		}

		static ::System::Void BuildElement_Final(::System::Xml::Schema::XsdBuilder* FFBFD5E0390522F2, ::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XsdBuilder*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDBUILDER_BUILDELEMENT_FINAL_OFFSET))(FFBFD5E0390522F2, E195662459BB85EA);
		}

		static ::System::Void BuildSelector_XPath(::System::Xml::Schema::XsdBuilder* FFBFD5E0390522F2, ::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XsdBuilder*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDBUILDER_BUILDSELECTOR_XPATH_OFFSET))(FFBFD5E0390522F2, E195662459BB85EA);
		}

		static ::System::Void InitIdentityConstraint(::System::Xml::Schema::XsdBuilder* FFBFD5E0390522F2, ::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XsdBuilder*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDBUILDER_INITIDENTITYCONSTRAINT_OFFSET))(FFBFD5E0390522F2, E195662459BB85EA);
		}

		::System::Void SendValidationEvent_3(::System::Xml::Schema::XmlSchemaException* E0AE31CDB5AC59D6, ::System::Xml::Schema::XmlSeverityType AFD9CE1D62DED79A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaException*, ::System::Xml::Schema::XmlSeverityType))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDBUILDER_SENDVALIDATIONEVENT_3_OFFSET))(this, E0AE31CDB5AC59D6, AFD9CE1D62DED79A);
		}

		static ::System::Void BuildAttributeGroup_Name(::System::Xml::Schema::XsdBuilder* FFBFD5E0390522F2, ::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XsdBuilder*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDBUILDER_BUILDATTRIBUTEGROUP_NAME_OFFSET))(FFBFD5E0390522F2, E195662459BB85EA);
		}

		::System::Void ProcessAttribute(::System::String* EBD30E67C619EA94, ::System::String* E72BDBB74FF9E4A2, ::System::String* B7F66932B715F69C, ::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDBUILDER_PROCESSATTRIBUTE_OFFSET))(this, EBD30E67C619EA94, E72BDBB74FF9E4A2, B7F66932B715F69C, E195662459BB85EA);
		}

		static ::System::Void BuildComplexType_Final(::System::Xml::Schema::XsdBuilder* FFBFD5E0390522F2, ::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XsdBuilder*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDBUILDER_BUILDCOMPLEXTYPE_FINAL_OFFSET))(FFBFD5E0390522F2, E195662459BB85EA);
		}

		static ::System::Void BuildNotation_Name(::System::Xml::Schema::XsdBuilder* FFBFD5E0390522F2, ::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XsdBuilder*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDBUILDER_BUILDNOTATION_NAME_OFFSET))(FFBFD5E0390522F2, E195662459BB85EA);
		}

		static ::System::Void BuildImport_Namespace(::System::Xml::Schema::XsdBuilder* FFBFD5E0390522F2, ::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XsdBuilder*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDBUILDER_BUILDIMPORT_NAMESPACE_OFFSET))(FFBFD5E0390522F2, E195662459BB85EA);
		}

		static ::System::Void BuildParticle_MaxOccurs(::System::Xml::Schema::XsdBuilder* FFBFD5E0390522F2, ::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XsdBuilder*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDBUILDER_BUILDPARTICLE_MAXOCCURS_OFFSET))(FFBFD5E0390522F2, E195662459BB85EA);
		}

		static ::System::Void InitComplexContentRestriction(::System::Xml::Schema::XsdBuilder* FFBFD5E0390522F2, ::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XsdBuilder*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDBUILDER_INITCOMPLEXCONTENTRESTRICTION_OFFSET))(FFBFD5E0390522F2, E195662459BB85EA);
		}

		static ::System::Void InitComplexType(::System::Xml::Schema::XsdBuilder* FFBFD5E0390522F2, ::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XsdBuilder*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDBUILDER_INITCOMPLEXTYPE_OFFSET))(FFBFD5E0390522F2, E195662459BB85EA);
		}

		static ::System::Void InitSimpleContent(::System::Xml::Schema::XsdBuilder* FFBFD5E0390522F2, ::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XsdBuilder*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDBUILDER_INITSIMPLECONTENT_OFFSET))(FFBFD5E0390522F2, E195662459BB85EA);
		}

		static ::System::Void BuildAny_ProcessContents(::System::Xml::Schema::XsdBuilder* FFBFD5E0390522F2, ::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XsdBuilder*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDBUILDER_BUILDANY_PROCESSCONTENTS_OFFSET))(FFBFD5E0390522F2, E195662459BB85EA);
		}

		static ::System::Void BuildSimpleContentExtension_Base(::System::Xml::Schema::XsdBuilder* FFBFD5E0390522F2, ::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XsdBuilder*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDBUILDER_BUILDSIMPLECONTENTEXTENSION_BASE_OFFSET))(FFBFD5E0390522F2, E195662459BB85EA);
		}

		static ::System::Void InitComplexContent(::System::Xml::Schema::XsdBuilder* FFBFD5E0390522F2, ::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XsdBuilder*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDBUILDER_INITCOMPLEXCONTENT_OFFSET))(FFBFD5E0390522F2, E195662459BB85EA);
		}

		static ::System::Void BuildElement_MaxOccurs(::System::Xml::Schema::XsdBuilder* FFBFD5E0390522F2, ::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XsdBuilder*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDBUILDER_BUILDELEMENT_MAXOCCURS_OFFSET))(FFBFD5E0390522F2, E195662459BB85EA);
		}

		::System::Void ProcessMarkup(::Il2CppArray<::System::Xml::XmlNode*>* E93D376E24A2E553)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Xml::XmlNode*>*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDBUILDER_PROCESSMARKUP_OFFSET))(this, E93D376E24A2E553);
		}

		static ::System::Void InitSimpleTypeRestriction(::System::Xml::Schema::XsdBuilder* FFBFD5E0390522F2, ::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XsdBuilder*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDBUILDER_INITSIMPLETYPERESTRICTION_OFFSET))(FFBFD5E0390522F2, E195662459BB85EA);
		}

		static ::System::Void BuildInclude_SchemaLocation(::System::Xml::Schema::XsdBuilder* FFBFD5E0390522F2, ::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XsdBuilder*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDBUILDER_BUILDINCLUDE_SCHEMALOCATION_OFFSET))(FFBFD5E0390522F2, E195662459BB85EA);
		}

		::System::Void SendValidationEvent_4(::System::String* A315CCB7B9A70099, ::System::String* F07B6055D5A1CF3E)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDBUILDER_SENDVALIDATIONEVENT_4_OFFSET))(this, A315CCB7B9A70099, F07B6055D5A1CF3E);
		}

		static ::System::Void BuildElement_Block(::System::Xml::Schema::XsdBuilder* FFBFD5E0390522F2, ::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XsdBuilder*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDBUILDER_BUILDELEMENT_BLOCK_OFFSET))(FFBFD5E0390522F2, E195662459BB85EA);
		}

		static ::System::Void InitAttributeGroup(::System::Xml::Schema::XsdBuilder* FFBFD5E0390522F2, ::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XsdBuilder*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDBUILDER_INITATTRIBUTEGROUP_OFFSET))(FFBFD5E0390522F2, E195662459BB85EA);
		}

		::System::Void EndChildren()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XSDBUILDER_ENDCHILDREN_OFFSET))(this);
		}
	};
}
