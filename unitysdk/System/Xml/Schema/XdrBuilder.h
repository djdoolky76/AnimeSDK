#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Xml/Schema/SchemaBuilder.h"
#include "unitysdk/System/Xml/Schema/XmlSeverityType.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Collections { class Hashtable; }
namespace System::Xml { class HWStack; }
namespace System::Xml { class PositionInfo; }
namespace System::Xml { class XmlNameTable; }
namespace System::Xml { class XmlNamespaceManager; }
namespace System::Xml { class XmlNode; }
namespace System::Xml { class XmlQualifiedName; }
namespace System::Xml { class XmlReader; }
namespace System::Xml { class XmlResolver; }
namespace System::Xml::Schema { class ParticleContentValidator; }
namespace System::Xml::Schema { class SchemaAttDef; }
namespace System::Xml::Schema { class SchemaInfo; }
namespace System::Xml::Schema { class SchemaNames; }
namespace System::Xml::Schema { class ValidationEventHandler; }
namespace System::Xml::Schema { class XdrBuilder_AttributeContent; }
namespace System::Xml::Schema { class XdrBuilder_DeclBaseInfo; }
namespace System::Xml::Schema { class XdrBuilder_ElementContent; }
namespace System::Xml::Schema { class XdrBuilder_GroupContent; }
namespace System::Xml::Schema { class XdrBuilder_XdrEntry; }
namespace System::Xml::Schema { class XmlSchemaDatatype; }
namespace System::Xml::Schema { class XmlSchemaException; }

#define SYSTEM_XML_SCHEMA_XDRBUILDER_ADDORDER_OFFSET UNITYSDK_OFFSET(0x14991D70)
#define SYSTEM_XML_SCHEMA_XDRBUILDER_CHECKDATATYPE_OFFSET UNITYSDK_OFFSET(0x14992DF0)
#define SYSTEM_XML_SCHEMA_XDRBUILDER_CHECKDEFAULTATTVALUE_OFFSET UNITYSDK_OFFSET(0x14992230)
#define SYSTEM_XML_SCHEMA_XDRBUILDER_COMPAREMINMAXLENGTH_OFFSET UNITYSDK_OFFSET(0x14995580)
#define SYSTEM_XML_SCHEMA_XDRBUILDER_ENDCHILDREN_OFFSET UNITYSDK_OFFSET(0x149957A0)
#define SYSTEM_XML_SCHEMA_XDRBUILDER_GETCONTENT_OFFSET UNITYSDK_OFFSET(0x149939C0)
#define SYSTEM_XML_SCHEMA_XDRBUILDER_GETMODEL_OFFSET UNITYSDK_OFFSET(0x14993030)
#define SYSTEM_XML_SCHEMA_XDRBUILDER_GETNEXTSTATE_OFFSET UNITYSDK_OFFSET(0x149935A0)
#define SYSTEM_XML_SCHEMA_XDRBUILDER_GETORDER_OFFSET UNITYSDK_OFFSET(0x14993E50)
#define SYSTEM_XML_SCHEMA_XDRBUILDER_HANDLEMINMAX_OFFSET UNITYSDK_OFFSET(0x14991AC0)
#define SYSTEM_XML_SCHEMA_XDRBUILDER_ISCONTENTPARSED_OFFSET UNITYSDK_OFFSET(0x14998270)
#define SYSTEM_XML_SCHEMA_XDRBUILDER_ISGLOBAL_OFFSET UNITYSDK_OFFSET(0x14998B00)
#define SYSTEM_XML_SCHEMA_XDRBUILDER_ISSKIPABLEATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x14997BE0)
#define SYSTEM_XML_SCHEMA_XDRBUILDER_ISSKIPABLEELEMENT_OFFSET UNITYSDK_OFFSET(0x149923A0)
#define SYSTEM_XML_SCHEMA_XDRBUILDER_ISXDRSCHEMA_OFFSET UNITYSDK_OFFSET(0x149919B0)
#define SYSTEM_XML_SCHEMA_XDRBUILDER_ISYES_OFFSET UNITYSDK_OFFSET(0x14997FB0)
#define SYSTEM_XML_SCHEMA_XDRBUILDER_LOADSCHEMA_OFFSET UNITYSDK_OFFSET(0x14998B10)
#define SYSTEM_XML_SCHEMA_XDRBUILDER_PARSEDTMAXLENGTH_OFFSET UNITYSDK_OFFSET(0x14993380)
#define SYSTEM_XML_SCHEMA_XDRBUILDER_PARSEDTMINLENGTH_OFFSET UNITYSDK_OFFSET(0x149940A0)
#define SYSTEM_XML_SCHEMA_XDRBUILDER_PARSEINTEGER_OFFSET UNITYSDK_OFFSET(0x14991A50)
#define SYSTEM_XML_SCHEMA_XDRBUILDER_PARSEMAXOCCURS_OFFSET UNITYSDK_OFFSET(0x149931F0)
#define SYSTEM_XML_SCHEMA_XDRBUILDER_PARSEMINOCCURS_OFFSET UNITYSDK_OFFSET(0x14991E40)
#define SYSTEM_XML_SCHEMA_XDRBUILDER_POPGROUPINFO_OFFSET UNITYSDK_OFFSET(0x14994DB0)
#define SYSTEM_XML_SCHEMA_XDRBUILDER_POP_OFFSET UNITYSDK_OFFSET(0x149956F0)
#define SYSTEM_XML_SCHEMA_XDRBUILDER_PROCESSATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x149985F0)
#define SYSTEM_XML_SCHEMA_XDRBUILDER_PROCESSCDATA_OFFSET UNITYSDK_OFFSET(0x14999940)
#define SYSTEM_XML_SCHEMA_XDRBUILDER_PROCESSELEMENT_OFFSET UNITYSDK_OFFSET(0x14993C40)
#define SYSTEM_XML_SCHEMA_XDRBUILDER_PROCESSMARKUP_OFFSET UNITYSDK_OFFSET(0x14995600)
#define SYSTEM_XML_SCHEMA_XDRBUILDER_PUSHGROUPINFO_OFFSET UNITYSDK_OFFSET(0x14991CD0)
#define SYSTEM_XML_SCHEMA_XDRBUILDER_PUSH_OFFSET UNITYSDK_OFFSET(0x149938E0)
#define SYSTEM_XML_SCHEMA_XDRBUILDER_SENDVALIDATIONEVENT_1_OFFSET UNITYSDK_OFFSET(0x149918F0)
#define SYSTEM_XML_SCHEMA_XDRBUILDER_SENDVALIDATIONEVENT_2_OFFSET UNITYSDK_OFFSET(0x14991CC0)
#define SYSTEM_XML_SCHEMA_XDRBUILDER_SENDVALIDATIONEVENT_3_OFFSET UNITYSDK_OFFSET(0x149999B0)
#define SYSTEM_XML_SCHEMA_XDRBUILDER_SENDVALIDATIONEVENT_OFFSET UNITYSDK_OFFSET(0x149916B0)
#define SYSTEM_XML_SCHEMA_XDRBUILDER_SETATTRIBUTEPRESENCE_OFFSET UNITYSDK_OFFSET(0x14992350)
#define SYSTEM_XML_SCHEMA_XDRBUILDER_SET_XMLRESOLVER_OFFSET UNITYSDK_OFFSET(0x14997BD0)
#define SYSTEM_XML_SCHEMA_XDRBUILDER_STARTCHILDREN_OFFSET UNITYSDK_OFFSET(0x14999F50)
#define SYSTEM_XML_SCHEMA_XDRBUILDER_XDR_BEGINATTRIBUTETYPE_OFFSET UNITYSDK_OFFSET(0x14997B30)
#define SYSTEM_XML_SCHEMA_XDRBUILDER_XDR_BEGINATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x149924C0)
#define SYSTEM_XML_SCHEMA_XDRBUILDER_XDR_BEGINELEMENTTYPE_OFFSET UNITYSDK_OFFSET(0x149994A0)
#define SYSTEM_XML_SCHEMA_XDRBUILDER_XDR_BEGINROOT_OFFSET UNITYSDK_OFFSET(0x149983B0)
#define SYSTEM_XML_SCHEMA_XDRBUILDER_XDR_BUILDATTRIBUTETYPE_DEFAULT_OFFSET UNITYSDK_OFFSET(0x149934C0)
#define SYSTEM_XML_SCHEMA_XDRBUILDER_XDR_BUILDATTRIBUTETYPE_DTMAXLENGTH_OFFSET UNITYSDK_OFFSET(0x149981F0)
#define SYSTEM_XML_SCHEMA_XDRBUILDER_XDR_BUILDATTRIBUTETYPE_DTMINLENGTH_OFFSET UNITYSDK_OFFSET(0x14994020)
#define SYSTEM_XML_SCHEMA_XDRBUILDER_XDR_BUILDATTRIBUTETYPE_DTTYPE_OFFSET UNITYSDK_OFFSET(0x14992D30)
#define SYSTEM_XML_SCHEMA_XDRBUILDER_XDR_BUILDATTRIBUTETYPE_DTVALUES_OFFSET UNITYSDK_OFFSET(0x149934F0)
#define SYSTEM_XML_SCHEMA_XDRBUILDER_XDR_BUILDATTRIBUTETYPE_NAME_OFFSET UNITYSDK_OFFSET(0x14992A10)
#define SYSTEM_XML_SCHEMA_XDRBUILDER_XDR_BUILDATTRIBUTETYPE_REQUIRED_OFFSET UNITYSDK_OFFSET(0x14997F30)
#define SYSTEM_XML_SCHEMA_XDRBUILDER_XDR_BUILDATTRIBUTE_DEFAULT_OFFSET UNITYSDK_OFFSET(0x149992F0)
#define SYSTEM_XML_SCHEMA_XDRBUILDER_XDR_BUILDATTRIBUTE_REQUIRED_OFFSET UNITYSDK_OFFSET(0x14998330)
#define SYSTEM_XML_SCHEMA_XDRBUILDER_XDR_BUILDATTRIBUTE_TYPE_OFFSET UNITYSDK_OFFSET(0x14994E70)
#define SYSTEM_XML_SCHEMA_XDRBUILDER_XDR_BUILDELEMENTTYPE_CONTENT_OFFSET UNITYSDK_OFFSET(0x14993930)
#define SYSTEM_XML_SCHEMA_XDRBUILDER_XDR_BUILDELEMENTTYPE_DTMAXLENGTH_OFFSET UNITYSDK_OFFSET(0x14997D70)
#define SYSTEM_XML_SCHEMA_XDRBUILDER_XDR_BUILDELEMENTTYPE_DTMINLENGTH_OFFSET UNITYSDK_OFFSET(0x14995BF0)
#define SYSTEM_XML_SCHEMA_XDRBUILDER_XDR_BUILDELEMENTTYPE_DTTYPE_OFFSET UNITYSDK_OFFSET(0x149984A0)
#define SYSTEM_XML_SCHEMA_XDRBUILDER_XDR_BUILDELEMENTTYPE_DTVALUES_OFFSET UNITYSDK_OFFSET(0x14998280)
#define SYSTEM_XML_SCHEMA_XDRBUILDER_XDR_BUILDELEMENTTYPE_MODEL_OFFSET UNITYSDK_OFFSET(0x14992FA0)
#define SYSTEM_XML_SCHEMA_XDRBUILDER_XDR_BUILDELEMENTTYPE_NAME_OFFSET UNITYSDK_OFFSET(0x14991F70)
#define SYSTEM_XML_SCHEMA_XDRBUILDER_XDR_BUILDELEMENTTYPE_ORDER_OFFSET UNITYSDK_OFFSET(0x14993DB0)
#define SYSTEM_XML_SCHEMA_XDRBUILDER_XDR_BUILDELEMENT_MAXOCCURS_OFFSET UNITYSDK_OFFSET(0x14993170)
#define SYSTEM_XML_SCHEMA_XDRBUILDER_XDR_BUILDELEMENT_MINOCCURS_OFFSET UNITYSDK_OFFSET(0x14999420)
#define SYSTEM_XML_SCHEMA_XDRBUILDER_XDR_BUILDELEMENT_TYPE_OFFSET UNITYSDK_OFFSET(0x149941E0)
#define SYSTEM_XML_SCHEMA_XDRBUILDER_XDR_BUILDGROUP_MAXOCCURS_OFFSET UNITYSDK_OFFSET(0x14995660)
#define SYSTEM_XML_SCHEMA_XDRBUILDER_XDR_BUILDGROUP_MINOCCURS_OFFSET UNITYSDK_OFFSET(0x149937E0)
#define SYSTEM_XML_SCHEMA_XDRBUILDER_XDR_BUILDGROUP_ORDER_OFFSET UNITYSDK_OFFSET(0x14997A50)
#define SYSTEM_XML_SCHEMA_XDRBUILDER_XDR_BUILDROOT_ID_OFFSET UNITYSDK_OFFSET(0x14999B30)
#define SYSTEM_XML_SCHEMA_XDRBUILDER_XDR_BUILDROOT_NAME_OFFSET UNITYSDK_OFFSET(0x14995050)
#define SYSTEM_XML_SCHEMA_XDRBUILDER_XDR_CHECKATTRIBUTEDEFAULT_OFFSET UNITYSDK_OFFSET(0x149921A0)
#define SYSTEM_XML_SCHEMA_XDRBUILDER_XDR_ENDATTRIBUTEDTTYPE_OFFSET UNITYSDK_OFFSET(0x14999320)
#define SYSTEM_XML_SCHEMA_XDRBUILDER_XDR_ENDATTRIBUTETYPE_OFFSET UNITYSDK_OFFSET(0x14995920)
#define SYSTEM_XML_SCHEMA_XDRBUILDER_XDR_ENDATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x14994490)
#define SYSTEM_XML_SCHEMA_XDRBUILDER_XDR_ENDELEMENTDTTYPE_OFFSET UNITYSDK_OFFSET(0x14995C70)
#define SYSTEM_XML_SCHEMA_XDRBUILDER_XDR_ENDELEMENTTYPE_OFFSET UNITYSDK_OFFSET(0x149950B0)
#define SYSTEM_XML_SCHEMA_XDRBUILDER_XDR_ENDELEMENT_OFFSET UNITYSDK_OFFSET(0x149957E0)
#define SYSTEM_XML_SCHEMA_XDRBUILDER_XDR_ENDGROUP_OFFSET UNITYSDK_OFFSET(0x14994BB0)
#define SYSTEM_XML_SCHEMA_XDRBUILDER_XDR_ENDROOT_OFFSET UNITYSDK_OFFSET(0x149945C0)
#define SYSTEM_XML_SCHEMA_XDRBUILDER_XDR_INITATTRIBUTEDTTYPE_OFFSET UNITYSDK_OFFSET(0x14993870)
#define SYSTEM_XML_SCHEMA_XDRBUILDER_XDR_INITATTRIBUTETYPE_OFFSET UNITYSDK_OFFSET(0x14997DF0)
#define SYSTEM_XML_SCHEMA_XDRBUILDER_XDR_INITATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x14999E50)
#define SYSTEM_XML_SCHEMA_XDRBUILDER_XDR_INITELEMENTDTTYPE_OFFSET UNITYSDK_OFFSET(0x14994FB0)
#define SYSTEM_XML_SCHEMA_XDRBUILDER_XDR_INITELEMENTTYPE_OFFSET UNITYSDK_OFFSET(0x14999B40)
#define SYSTEM_XML_SCHEMA_XDRBUILDER_XDR_INITELEMENT_OFFSET UNITYSDK_OFFSET(0x14999870)
#define SYSTEM_XML_SCHEMA_XDRBUILDER_XDR_INITGROUP_OFFSET UNITYSDK_OFFSET(0x14991B70)
#define SYSTEM_XML_SCHEMA_XDRBUILDER_XDR_INITROOT_OFFSET UNITYSDK_OFFSET(0x14998180)
#define SYSTEM_XML_SCHEMA_XDRBUILDER__CCTOR_OFFSET UNITYSDK_OFFSET(0x14995D50)
#define SYSTEM_XML_SCHEMA_XDRBUILDER__CTOR_OFFSET UNITYSDK_OFFSET(0x14954050)

namespace System::Xml::Schema
{
	inline static constexpr unsigned int XdrBuilder_TypeDefinitionIndex = 51178;

	class XdrBuilder : public ::System::Xml::Schema::SchemaBuilder
	{
	public:
		static ::Il2CppArray<::System::Int32>** StaticGet_S_XDR_Root_Element()
		{
			return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(XdrBuilder_TypeDefinitionIndex)->GetStaticField(0x26968, 2);
		}
		static ::Il2CppArray<::System::Object*>** StaticGet_S_XDR_ElementType_Attributes()
		{
			return (::Il2CppArray<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(XdrBuilder_TypeDefinitionIndex)->GetStaticField(0x26970, 2);
		}
		static ::Il2CppArray<::System::Object*>** StaticGet_S_XDR_Root_Attributes()
		{
			return (::Il2CppArray<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(XdrBuilder_TypeDefinitionIndex)->GetStaticField(0x26978, 2);
		}
		static ::Il2CppArray<::System::Object*>** StaticGet_S_XDR_AttributeType_Attributes()
		{
			return (::Il2CppArray<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(XdrBuilder_TypeDefinitionIndex)->GetStaticField(0x26980, 2);
		}
		static ::Il2CppArray<::System::Object*>** StaticGet_S_SchemaEntries()
		{
			return (::Il2CppArray<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(XdrBuilder_TypeDefinitionIndex)->GetStaticField(0x26988, 2);
		}
		static ::Il2CppArray<::System::Int32>** StaticGet_S_XDR_Group_SubElements()
		{
			return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(XdrBuilder_TypeDefinitionIndex)->GetStaticField(0x26990, 2);
		}
		static ::Il2CppArray<::System::Object*>** StaticGet_S_XDR_AttributeDataType_Attributes()
		{
			return (::Il2CppArray<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(XdrBuilder_TypeDefinitionIndex)->GetStaticField(0x26998, 2);
		}
		static ::Il2CppArray<::System::Int32>** StaticGet_S_XDR_AttributeType_SubElements()
		{
			return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(XdrBuilder_TypeDefinitionIndex)->GetStaticField(0x269A0, 2);
		}
		static ::Il2CppArray<::System::Int32>** StaticGet_S_XDR_Root_SubElements()
		{
			return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(XdrBuilder_TypeDefinitionIndex)->GetStaticField(0x269A8, 2);
		}
		static ::Il2CppArray<::System::Object*>** StaticGet_S_XDR_Element_Attributes()
		{
			return (::Il2CppArray<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(XdrBuilder_TypeDefinitionIndex)->GetStaticField(0x269B0, 2);
		}
		static ::Il2CppArray<::System::Object*>** StaticGet_S_XDR_Group_Attributes()
		{
			return (::Il2CppArray<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(XdrBuilder_TypeDefinitionIndex)->GetStaticField(0x269B8, 2);
		}
		static ::Il2CppArray<::System::Int32>** StaticGet_S_XDR_ElementType_SubElements()
		{
			return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(XdrBuilder_TypeDefinitionIndex)->GetStaticField(0x269C0, 2);
		}
		static ::Il2CppArray<::System::Object*>** StaticGet_S_XDR_ElementDataType_Attributes()
		{
			return (::Il2CppArray<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(XdrBuilder_TypeDefinitionIndex)->GetStaticField(0x269C8, 2);
		}
		static ::Il2CppArray<::System::Object*>** StaticGet_S_XDR_Attribute_Attributes()
		{
			return (::Il2CppArray<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(XdrBuilder_TypeDefinitionIndex)->GetStaticField(0x269D0, 2);
		}
		::System::Xml::Schema::XdrBuilder_XdrEntry* _CurState; // 0x10
		::System::Xml::XmlReader* _reader; // 0x18
		::System::Xml::Schema::ValidationEventHandler* validationEventHandler; // 0x20
		::System::Xml::HWStack* _StateHistory; // 0x28
		::System::String* _XdrPrefix; // 0x30
		::System::Xml::PositionInfo* positionInfo; // 0x38
		::System::Xml::Schema::XdrBuilder_ElementContent* _ElementDef; // 0x40
		::System::String* _TargetNamespace; // 0x48
		::System::Xml::Schema::XdrBuilder_DeclBaseInfo* _UndefinedAttributeTypes; // 0x50
		::System::Xml::XmlNameTable* _NameTable; // 0x58
		::System::Xml::Schema::SchemaInfo* _SchemaInfo; // 0x60
		::System::Xml::Schema::ParticleContentValidator* _contentValidator; // 0x68
		::System::Xml::XmlNamespaceManager* _CurNsMgr; // 0x70
		::System::Collections::Hashtable* _UndeclaredElements; // 0x78
		::System::Xml::HWStack* _GroupStack; // 0x80
		::System::Xml::Schema::XdrBuilder_AttributeContent* _AttributeDef; // 0x88
		::System::Xml::Schema::XdrBuilder_DeclBaseInfo* _BaseDecl; // 0x90
		::System::String* _Text; // 0x98
		::System::Xml::Schema::XdrBuilder_XdrEntry* _NextState; // 0xA0
		::System::Xml::XmlResolver* xmlResolver; // 0xA8
		::System::Xml::Schema::SchemaNames* _SchemaNames; // 0xB0
		::System::String* _XdrName; // 0xB8
		::System::Xml::Schema::XdrBuilder_GroupContent* _GroupDef; // 0xC0

		::System::Void _ctor(::System::Xml::XmlReader* E7463CBF5EA2F720, ::System::Xml::XmlNamespaceManager* E05EA2CAC5ED8FB2, ::System::Xml::Schema::SchemaInfo* F0FBBB8C3C6AF89B, ::System::String* F8B29A002B430941, ::System::Xml::XmlNameTable* E3D75CFDD3920034, ::System::Xml::Schema::SchemaNames* E29A93BA834428E0, ::System::Xml::Schema::ValidationEventHandler* FA4FF5BB8873A4D5)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::XmlReader*, ::System::Xml::XmlNamespaceManager*, ::System::Xml::Schema::SchemaInfo*, ::System::String*, ::System::Xml::XmlNameTable*, ::System::Xml::Schema::SchemaNames*, ::System::Xml::Schema::ValidationEventHandler*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XDRBUILDER__CTOR_OFFSET))(this, E7463CBF5EA2F720, E05EA2CAC5ED8FB2, F0FBBB8C3C6AF89B, F8B29A002B430941, E3D75CFDD3920034, E29A93BA834428E0, FA4FF5BB8873A4D5);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XDRBUILDER__CCTOR_OFFSET))();
		}

		::System::Void SendValidationEvent(::System::String* A315CCB7B9A70099, ::System::String* F07B6055D5A1CF3E)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XDRBUILDER_SENDVALIDATIONEVENT_OFFSET))(this, A315CCB7B9A70099, F07B6055D5A1CF3E);
		}

		static ::System::Boolean IsXdrSchema(::System::String* A5C4E8F89092F484)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XDRBUILDER_ISXDRSCHEMA_OFFSET))(A5C4E8F89092F484);
		}

		::System::Void SendValidationEvent_1(::System::Xml::Schema::XmlSchemaException* E0AE31CDB5AC59D6, ::System::Xml::Schema::XmlSeverityType AFD9CE1D62DED79A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaException*, ::System::Xml::Schema::XmlSeverityType))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XDRBUILDER_SENDVALIDATIONEVENT_1_OFFSET))(this, E0AE31CDB5AC59D6, AFD9CE1D62DED79A);
		}

		static ::System::Boolean ParseInteger(::System::String* B672955B96487E21, ::System::UInt32& FE6160C56CD6FF71)
		{
			return ((::System::Boolean(*)(::System::String*, ::System::UInt32&))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XDRBUILDER_PARSEINTEGER_OFFSET))(B672955B96487E21, FE6160C56CD6FF71);
		}

		static ::System::Void HandleMinMax(::System::Xml::Schema::ParticleContentValidator* EE2CB0BBDF9B8E48, ::System::UInt32 E2408FB47B4435E0, ::System::UInt32 A99F3F90DAAEF0D6)
		{
			return ((::System::Void(*)(::System::Xml::Schema::ParticleContentValidator*, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XDRBUILDER_HANDLEMINMAX_OFFSET))(EE2CB0BBDF9B8E48, E2408FB47B4435E0, A99F3F90DAAEF0D6);
		}

		static ::System::Void XDR_InitGroup(::System::Xml::Schema::XdrBuilder* FFBFD5E0390522F2, ::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XdrBuilder*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XDRBUILDER_XDR_INITGROUP_OFFSET))(FFBFD5E0390522F2, E6305A864FEE47A4);
		}

		static ::System::UInt32 ParseMinOccurs(::System::Object* E6305A864FEE47A4, ::System::Xml::Schema::XdrBuilder* FFBFD5E0390522F2)
		{
			return ((::System::UInt32(*)(::System::Object*, ::System::Xml::Schema::XdrBuilder*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XDRBUILDER_PARSEMINOCCURS_OFFSET))(E6305A864FEE47A4, FFBFD5E0390522F2);
		}

		static ::System::Void XDR_BuildElementType_Name(::System::Xml::Schema::XdrBuilder* FFBFD5E0390522F2, ::System::Object* E6305A864FEE47A4, ::System::String* EBD30E67C619EA94)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XdrBuilder*, ::System::Object*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XDRBUILDER_XDR_BUILDELEMENTTYPE_NAME_OFFSET))(FFBFD5E0390522F2, E6305A864FEE47A4, EBD30E67C619EA94);
		}

		::System::Void XDR_CheckAttributeDefault(::System::Xml::Schema::XdrBuilder_DeclBaseInfo* FA8FB6EA687F3DDC, ::System::Xml::Schema::SchemaAttDef* AB8742416F5C7143)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XdrBuilder_DeclBaseInfo*, ::System::Xml::Schema::SchemaAttDef*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XDRBUILDER_XDR_CHECKATTRIBUTEDEFAULT_OFFSET))(this, FA8FB6EA687F3DDC, AB8742416F5C7143);
		}

		::System::Boolean IsSkipableElement(::System::Xml::XmlQualifiedName* FC69DED3F6ABE1E6)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Xml::XmlQualifiedName*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XDRBUILDER_ISSKIPABLEELEMENT_OFFSET))(this, FC69DED3F6ABE1E6);
		}

		static ::System::Void XDR_BeginAttribute(::System::Xml::Schema::XdrBuilder* FFBFD5E0390522F2)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XdrBuilder*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XDRBUILDER_XDR_BEGINATTRIBUTE_OFFSET))(FFBFD5E0390522F2);
		}

		static ::System::Void XDR_BuildAttributeType_Name(::System::Xml::Schema::XdrBuilder* FFBFD5E0390522F2, ::System::Object* E6305A864FEE47A4, ::System::String* EBD30E67C619EA94)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XdrBuilder*, ::System::Object*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XDRBUILDER_XDR_BUILDATTRIBUTETYPE_NAME_OFFSET))(FFBFD5E0390522F2, E6305A864FEE47A4, EBD30E67C619EA94);
		}

		static ::System::Void XDR_BuildAttributeType_DtType(::System::Xml::Schema::XdrBuilder* FFBFD5E0390522F2, ::System::Object* E6305A864FEE47A4, ::System::String* EBD30E67C619EA94)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XdrBuilder*, ::System::Object*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XDRBUILDER_XDR_BUILDATTRIBUTETYPE_DTTYPE_OFFSET))(FFBFD5E0390522F2, E6305A864FEE47A4, EBD30E67C619EA94);
		}

		static ::System::Void XDR_BuildElementType_Model(::System::Xml::Schema::XdrBuilder* FFBFD5E0390522F2, ::System::Object* E6305A864FEE47A4, ::System::String* EBD30E67C619EA94)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XdrBuilder*, ::System::Object*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XDRBUILDER_XDR_BUILDELEMENTTYPE_MODEL_OFFSET))(FFBFD5E0390522F2, E6305A864FEE47A4, EBD30E67C619EA94);
		}

		static ::System::Void XDR_BuildElement_MaxOccurs(::System::Xml::Schema::XdrBuilder* FFBFD5E0390522F2, ::System::Object* E6305A864FEE47A4, ::System::String* EBD30E67C619EA94)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XdrBuilder*, ::System::Object*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XDRBUILDER_XDR_BUILDELEMENT_MAXOCCURS_OFFSET))(FFBFD5E0390522F2, E6305A864FEE47A4, EBD30E67C619EA94);
		}

		static ::System::Void ParseDtMaxLength(::System::UInt32& F5DFA76AB61F0937, ::System::Object* E6305A864FEE47A4, ::System::Xml::Schema::XdrBuilder* FFBFD5E0390522F2)
		{
			return ((::System::Void(*)(::System::UInt32&, ::System::Object*, ::System::Xml::Schema::XdrBuilder*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XDRBUILDER_PARSEDTMAXLENGTH_OFFSET))(F5DFA76AB61F0937, E6305A864FEE47A4, FFBFD5E0390522F2);
		}

		static ::System::Void XDR_BuildAttributeType_Default(::System::Xml::Schema::XdrBuilder* FFBFD5E0390522F2, ::System::Object* E6305A864FEE47A4, ::System::String* EBD30E67C619EA94)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XdrBuilder*, ::System::Object*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XDRBUILDER_XDR_BUILDATTRIBUTETYPE_DEFAULT_OFFSET))(FFBFD5E0390522F2, E6305A864FEE47A4, EBD30E67C619EA94);
		}

		static ::System::Void XDR_BuildAttributeType_DtValues(::System::Xml::Schema::XdrBuilder* FFBFD5E0390522F2, ::System::Object* E6305A864FEE47A4, ::System::String* EBD30E67C619EA94)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XdrBuilder*, ::System::Object*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XDRBUILDER_XDR_BUILDATTRIBUTETYPE_DTVALUES_OFFSET))(FFBFD5E0390522F2, E6305A864FEE47A4, EBD30E67C619EA94);
		}

		::System::Boolean GetNextState(::System::Xml::XmlQualifiedName* FC69DED3F6ABE1E6)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Xml::XmlQualifiedName*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XDRBUILDER_GETNEXTSTATE_OFFSET))(this, FC69DED3F6ABE1E6);
		}

		::System::Boolean GetModel(::System::Xml::XmlQualifiedName* FC69DED3F6ABE1E6)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Xml::XmlQualifiedName*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XDRBUILDER_GETMODEL_OFFSET))(this, FC69DED3F6ABE1E6);
		}

		static ::System::Void XDR_BuildGroup_MinOccurs(::System::Xml::Schema::XdrBuilder* FFBFD5E0390522F2, ::System::Object* E6305A864FEE47A4, ::System::String* EBD30E67C619EA94)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XdrBuilder*, ::System::Object*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XDRBUILDER_XDR_BUILDGROUP_MINOCCURS_OFFSET))(FFBFD5E0390522F2, E6305A864FEE47A4, EBD30E67C619EA94);
		}

		static ::System::Void XDR_InitAttributeDtType(::System::Xml::Schema::XdrBuilder* FFBFD5E0390522F2, ::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XdrBuilder*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XDRBUILDER_XDR_INITATTRIBUTEDTTYPE_OFFSET))(FFBFD5E0390522F2, E6305A864FEE47A4);
		}

		::System::Void Push()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XDRBUILDER_PUSH_OFFSET))(this);
		}

		static ::System::Void XDR_BuildElementType_Content(::System::Xml::Schema::XdrBuilder* FFBFD5E0390522F2, ::System::Object* E6305A864FEE47A4, ::System::String* EBD30E67C619EA94)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XdrBuilder*, ::System::Object*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XDRBUILDER_XDR_BUILDELEMENTTYPE_CONTENT_OFFSET))(FFBFD5E0390522F2, E6305A864FEE47A4, EBD30E67C619EA94);
		}

		::System::Boolean ProcessElement(::System::String* EBD30E67C619EA94, ::System::String* E72BDBB74FF9E4A2, ::System::String* B7F66932B715F69C)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XDRBUILDER_PROCESSELEMENT_OFFSET))(this, EBD30E67C619EA94, E72BDBB74FF9E4A2, B7F66932B715F69C);
		}

		static ::System::Void XDR_BuildElementType_Order(::System::Xml::Schema::XdrBuilder* FFBFD5E0390522F2, ::System::Object* E6305A864FEE47A4, ::System::String* EBD30E67C619EA94)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XdrBuilder*, ::System::Object*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XDRBUILDER_XDR_BUILDELEMENTTYPE_ORDER_OFFSET))(FFBFD5E0390522F2, E6305A864FEE47A4, EBD30E67C619EA94);
		}

		::System::Int32 GetContent(::System::Xml::XmlQualifiedName* FC69DED3F6ABE1E6)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Xml::XmlQualifiedName*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XDRBUILDER_GETCONTENT_OFFSET))(this, FC69DED3F6ABE1E6);
		}

		static ::System::Void XDR_BuildAttributeType_DtMinLength(::System::Xml::Schema::XdrBuilder* FFBFD5E0390522F2, ::System::Object* E6305A864FEE47A4, ::System::String* EBD30E67C619EA94)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XdrBuilder*, ::System::Object*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XDRBUILDER_XDR_BUILDATTRIBUTETYPE_DTMINLENGTH_OFFSET))(FFBFD5E0390522F2, E6305A864FEE47A4, EBD30E67C619EA94);
		}

		static ::System::Void XDR_BuildElement_Type(::System::Xml::Schema::XdrBuilder* FFBFD5E0390522F2, ::System::Object* E6305A864FEE47A4, ::System::String* EBD30E67C619EA94)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XdrBuilder*, ::System::Object*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XDRBUILDER_XDR_BUILDELEMENT_TYPE_OFFSET))(FFBFD5E0390522F2, E6305A864FEE47A4, EBD30E67C619EA94);
		}

		static ::System::Void XDR_EndAttribute(::System::Xml::Schema::XdrBuilder* FFBFD5E0390522F2)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XdrBuilder*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XDRBUILDER_XDR_ENDATTRIBUTE_OFFSET))(FFBFD5E0390522F2);
		}

		static ::System::Void XDR_EndRoot(::System::Xml::Schema::XdrBuilder* FFBFD5E0390522F2)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XdrBuilder*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XDRBUILDER_XDR_ENDROOT_OFFSET))(FFBFD5E0390522F2);
		}

		static ::System::Void XDR_EndGroup(::System::Xml::Schema::XdrBuilder* FFBFD5E0390522F2)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XdrBuilder*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XDRBUILDER_XDR_ENDGROUP_OFFSET))(FFBFD5E0390522F2);
		}

		static ::System::Void XDR_BuildAttribute_Type(::System::Xml::Schema::XdrBuilder* FFBFD5E0390522F2, ::System::Object* E6305A864FEE47A4, ::System::String* EBD30E67C619EA94)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XdrBuilder*, ::System::Object*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XDRBUILDER_XDR_BUILDATTRIBUTE_TYPE_OFFSET))(FFBFD5E0390522F2, E6305A864FEE47A4, EBD30E67C619EA94);
		}

		::System::Void PushGroupInfo()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XDRBUILDER_PUSHGROUPINFO_OFFSET))(this);
		}

		static ::System::Void XDR_InitElementDtType(::System::Xml::Schema::XdrBuilder* FFBFD5E0390522F2, ::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XdrBuilder*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XDRBUILDER_XDR_INITELEMENTDTTYPE_OFFSET))(FFBFD5E0390522F2, E6305A864FEE47A4);
		}

		static ::System::Void XDR_BuildRoot_Name(::System::Xml::Schema::XdrBuilder* FFBFD5E0390522F2, ::System::Object* E6305A864FEE47A4, ::System::String* EBD30E67C619EA94)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XdrBuilder*, ::System::Object*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XDRBUILDER_XDR_BUILDROOT_NAME_OFFSET))(FFBFD5E0390522F2, E6305A864FEE47A4, EBD30E67C619EA94);
		}

		static ::System::Void XDR_EndElementType(::System::Xml::Schema::XdrBuilder* FFBFD5E0390522F2)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XdrBuilder*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XDRBUILDER_XDR_ENDELEMENTTYPE_OFFSET))(FFBFD5E0390522F2);
		}

		::System::Void AddOrder()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XDRBUILDER_ADDORDER_OFFSET))(this);
		}

		::System::Void ProcessMarkup(::Il2CppArray<::System::Xml::XmlNode*>* E93D376E24A2E553)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Xml::XmlNode*>*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XDRBUILDER_PROCESSMARKUP_OFFSET))(this, E93D376E24A2E553);
		}

		static ::System::Void XDR_BuildGroup_MaxOccurs(::System::Xml::Schema::XdrBuilder* FFBFD5E0390522F2, ::System::Object* E6305A864FEE47A4, ::System::String* EBD30E67C619EA94)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XdrBuilder*, ::System::Object*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XDRBUILDER_XDR_BUILDGROUP_MAXOCCURS_OFFSET))(FFBFD5E0390522F2, E6305A864FEE47A4, EBD30E67C619EA94);
		}

		::System::Void Pop()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XDRBUILDER_POP_OFFSET))(this);
		}

		::System::Void EndChildren()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XDRBUILDER_ENDCHILDREN_OFFSET))(this);
		}

		static ::System::Void XDR_EndElement(::System::Xml::Schema::XdrBuilder* FFBFD5E0390522F2)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XdrBuilder*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XDRBUILDER_XDR_ENDELEMENT_OFFSET))(FFBFD5E0390522F2);
		}

		::System::Void SetAttributePresence(::System::Xml::Schema::SchemaAttDef* AB8742416F5C7143, ::System::Boolean ACBCE80E088CB08C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::SchemaAttDef*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XDRBUILDER_SETATTRIBUTEPRESENCE_OFFSET))(this, AB8742416F5C7143, ACBCE80E088CB08C);
		}

		static ::System::Void XDR_EndAttributeType(::System::Xml::Schema::XdrBuilder* FFBFD5E0390522F2)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XdrBuilder*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XDRBUILDER_XDR_ENDATTRIBUTETYPE_OFFSET))(FFBFD5E0390522F2);
		}

		static ::System::Void CompareMinMaxLength(::System::UInt32 E2408FB47B4435E0, ::System::UInt32 A99F3F90DAAEF0D6, ::System::Xml::Schema::XdrBuilder* FFBFD5E0390522F2)
		{
			return ((::System::Void(*)(::System::UInt32, ::System::UInt32, ::System::Xml::Schema::XdrBuilder*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XDRBUILDER_COMPAREMINMAXLENGTH_OFFSET))(E2408FB47B4435E0, A99F3F90DAAEF0D6, FFBFD5E0390522F2);
		}

		static ::System::Void XDR_BuildElementType_DtMinLength(::System::Xml::Schema::XdrBuilder* FFBFD5E0390522F2, ::System::Object* E6305A864FEE47A4, ::System::String* EBD30E67C619EA94)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XdrBuilder*, ::System::Object*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XDRBUILDER_XDR_BUILDELEMENTTYPE_DTMINLENGTH_OFFSET))(FFBFD5E0390522F2, E6305A864FEE47A4, EBD30E67C619EA94);
		}

		static ::System::Void XDR_EndElementDtType(::System::Xml::Schema::XdrBuilder* FFBFD5E0390522F2)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XdrBuilder*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XDRBUILDER_XDR_ENDELEMENTDTTYPE_OFFSET))(FFBFD5E0390522F2);
		}

		static ::System::Void XDR_BuildGroup_Order(::System::Xml::Schema::XdrBuilder* FFBFD5E0390522F2, ::System::Object* E6305A864FEE47A4, ::System::String* EBD30E67C619EA94)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XdrBuilder*, ::System::Object*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XDRBUILDER_XDR_BUILDGROUP_ORDER_OFFSET))(FFBFD5E0390522F2, E6305A864FEE47A4, EBD30E67C619EA94);
		}

		static ::System::Void XDR_BeginAttributeType(::System::Xml::Schema::XdrBuilder* FFBFD5E0390522F2)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XdrBuilder*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XDRBUILDER_XDR_BEGINATTRIBUTETYPE_OFFSET))(FFBFD5E0390522F2);
		}

		::System::Void set_XmlResolver(::System::Xml::XmlResolver* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::XmlResolver*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XDRBUILDER_SET_XMLRESOLVER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSkipableAttribute(::System::Xml::XmlQualifiedName* FC69DED3F6ABE1E6)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Xml::XmlQualifiedName*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XDRBUILDER_ISSKIPABLEATTRIBUTE_OFFSET))(this, FC69DED3F6ABE1E6);
		}

		::System::Void CheckDefaultAttValue(::System::Xml::Schema::SchemaAttDef* B5CC4A152FF4C8B0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::SchemaAttDef*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XDRBUILDER_CHECKDEFAULTATTVALUE_OFFSET))(this, B5CC4A152FF4C8B0);
		}

		static ::System::Void XDR_BuildElementType_DtMaxLength(::System::Xml::Schema::XdrBuilder* FFBFD5E0390522F2, ::System::Object* E6305A864FEE47A4, ::System::String* EBD30E67C619EA94)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XdrBuilder*, ::System::Object*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XDRBUILDER_XDR_BUILDELEMENTTYPE_DTMAXLENGTH_OFFSET))(FFBFD5E0390522F2, E6305A864FEE47A4, EBD30E67C619EA94);
		}

		static ::System::Void ParseDtMinLength(::System::UInt32& F5DFA76AB61F0937, ::System::Object* E6305A864FEE47A4, ::System::Xml::Schema::XdrBuilder* FFBFD5E0390522F2)
		{
			return ((::System::Void(*)(::System::UInt32&, ::System::Object*, ::System::Xml::Schema::XdrBuilder*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XDRBUILDER_PARSEDTMINLENGTH_OFFSET))(F5DFA76AB61F0937, E6305A864FEE47A4, FFBFD5E0390522F2);
		}

		static ::System::Void XDR_InitAttributeType(::System::Xml::Schema::XdrBuilder* FFBFD5E0390522F2, ::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XdrBuilder*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XDRBUILDER_XDR_INITATTRIBUTETYPE_OFFSET))(FFBFD5E0390522F2, E6305A864FEE47A4);
		}

		static ::System::Void XDR_BuildAttributeType_Required(::System::Xml::Schema::XdrBuilder* FFBFD5E0390522F2, ::System::Object* E6305A864FEE47A4, ::System::String* EBD30E67C619EA94)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XdrBuilder*, ::System::Object*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XDRBUILDER_XDR_BUILDATTRIBUTETYPE_REQUIRED_OFFSET))(FFBFD5E0390522F2, E6305A864FEE47A4, EBD30E67C619EA94);
		}

		static ::System::Void XDR_InitRoot(::System::Xml::Schema::XdrBuilder* FFBFD5E0390522F2, ::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XdrBuilder*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XDRBUILDER_XDR_INITROOT_OFFSET))(FFBFD5E0390522F2, E6305A864FEE47A4);
		}

		static ::System::Boolean IsYes(::System::Object* E6305A864FEE47A4, ::System::Xml::Schema::XdrBuilder* FFBFD5E0390522F2)
		{
			return ((::System::Boolean(*)(::System::Object*, ::System::Xml::Schema::XdrBuilder*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XDRBUILDER_ISYES_OFFSET))(E6305A864FEE47A4, FFBFD5E0390522F2);
		}

		static ::System::Void XDR_BuildAttributeType_DtMaxLength(::System::Xml::Schema::XdrBuilder* FFBFD5E0390522F2, ::System::Object* E6305A864FEE47A4, ::System::String* EBD30E67C619EA94)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XdrBuilder*, ::System::Object*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XDRBUILDER_XDR_BUILDATTRIBUTETYPE_DTMAXLENGTH_OFFSET))(FFBFD5E0390522F2, E6305A864FEE47A4, EBD30E67C619EA94);
		}

		::System::Boolean IsContentParsed()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XDRBUILDER_ISCONTENTPARSED_OFFSET))(this);
		}

		static ::System::Void XDR_BuildElementType_DtValues(::System::Xml::Schema::XdrBuilder* FFBFD5E0390522F2, ::System::Object* E6305A864FEE47A4, ::System::String* EBD30E67C619EA94)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XdrBuilder*, ::System::Object*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XDRBUILDER_XDR_BUILDELEMENTTYPE_DTVALUES_OFFSET))(FFBFD5E0390522F2, E6305A864FEE47A4, EBD30E67C619EA94);
		}

		static ::System::Void XDR_BuildAttribute_Required(::System::Xml::Schema::XdrBuilder* FFBFD5E0390522F2, ::System::Object* E6305A864FEE47A4, ::System::String* EBD30E67C619EA94)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XdrBuilder*, ::System::Object*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XDRBUILDER_XDR_BUILDATTRIBUTE_REQUIRED_OFFSET))(FFBFD5E0390522F2, E6305A864FEE47A4, EBD30E67C619EA94);
		}

		static ::System::Void XDR_BeginRoot(::System::Xml::Schema::XdrBuilder* FFBFD5E0390522F2)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XdrBuilder*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XDRBUILDER_XDR_BEGINROOT_OFFSET))(FFBFD5E0390522F2);
		}

		static ::System::Void XDR_BuildElementType_DtType(::System::Xml::Schema::XdrBuilder* FFBFD5E0390522F2, ::System::Object* E6305A864FEE47A4, ::System::String* EBD30E67C619EA94)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XdrBuilder*, ::System::Object*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XDRBUILDER_XDR_BUILDELEMENTTYPE_DTTYPE_OFFSET))(FFBFD5E0390522F2, E6305A864FEE47A4, EBD30E67C619EA94);
		}

		::System::Void ProcessAttribute(::System::String* EBD30E67C619EA94, ::System::String* E72BDBB74FF9E4A2, ::System::String* B7F66932B715F69C, ::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XDRBUILDER_PROCESSATTRIBUTE_OFFSET))(this, EBD30E67C619EA94, E72BDBB74FF9E4A2, B7F66932B715F69C, E195662459BB85EA);
		}

		static ::System::Void XDR_BuildAttribute_Default(::System::Xml::Schema::XdrBuilder* FFBFD5E0390522F2, ::System::Object* E6305A864FEE47A4, ::System::String* EBD30E67C619EA94)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XdrBuilder*, ::System::Object*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XDRBUILDER_XDR_BUILDATTRIBUTE_DEFAULT_OFFSET))(FFBFD5E0390522F2, E6305A864FEE47A4, EBD30E67C619EA94);
		}

		::System::Void PopGroupInfo()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XDRBUILDER_POPGROUPINFO_OFFSET))(this);
		}

		::System::Boolean IsGlobal(::System::Int32 A7D557BFE69CBB13)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XDRBUILDER_ISGLOBAL_OFFSET))(this, A7D557BFE69CBB13);
		}

		static ::System::Void XDR_EndAttributeDtType(::System::Xml::Schema::XdrBuilder* FFBFD5E0390522F2)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XdrBuilder*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XDRBUILDER_XDR_ENDATTRIBUTEDTTYPE_OFFSET))(FFBFD5E0390522F2);
		}

		static ::System::Void XDR_BuildElement_MinOccurs(::System::Xml::Schema::XdrBuilder* FFBFD5E0390522F2, ::System::Object* E6305A864FEE47A4, ::System::String* EBD30E67C619EA94)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XdrBuilder*, ::System::Object*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XDRBUILDER_XDR_BUILDELEMENT_MINOCCURS_OFFSET))(FFBFD5E0390522F2, E6305A864FEE47A4, EBD30E67C619EA94);
		}

		static ::System::UInt32 ParseMaxOccurs(::System::Object* E6305A864FEE47A4, ::System::Xml::Schema::XdrBuilder* FFBFD5E0390522F2)
		{
			return ((::System::UInt32(*)(::System::Object*, ::System::Xml::Schema::XdrBuilder*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XDRBUILDER_PARSEMAXOCCURS_OFFSET))(E6305A864FEE47A4, FFBFD5E0390522F2);
		}

		::System::Int32 GetOrder(::System::Xml::XmlQualifiedName* FC69DED3F6ABE1E6)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Xml::XmlQualifiedName*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XDRBUILDER_GETORDER_OFFSET))(this, FC69DED3F6ABE1E6);
		}

		static ::System::Void XDR_BeginElementType(::System::Xml::Schema::XdrBuilder* FFBFD5E0390522F2)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XdrBuilder*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XDRBUILDER_XDR_BEGINELEMENTTYPE_OFFSET))(FFBFD5E0390522F2);
		}

		::System::Void SendValidationEvent_2(::System::String* A315CCB7B9A70099)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XDRBUILDER_SENDVALIDATIONEVENT_2_OFFSET))(this, A315CCB7B9A70099);
		}

		static ::System::Void XDR_InitElement(::System::Xml::Schema::XdrBuilder* FFBFD5E0390522F2, ::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XdrBuilder*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XDRBUILDER_XDR_INITELEMENT_OFFSET))(FFBFD5E0390522F2, E6305A864FEE47A4);
		}

		::System::Void ProcessCData(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XDRBUILDER_PROCESSCDATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void SendValidationEvent_3(::System::String* A315CCB7B9A70099, ::Il2CppArray<::System::String*>* B16B01AD73B7A9C7, ::System::Xml::Schema::XmlSeverityType AFD9CE1D62DED79A)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::Il2CppArray<::System::String*>*, ::System::Xml::Schema::XmlSeverityType))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XDRBUILDER_SENDVALIDATIONEVENT_3_OFFSET))(this, A315CCB7B9A70099, B16B01AD73B7A9C7, AFD9CE1D62DED79A);
		}

		static ::System::Void XDR_BuildRoot_ID(::System::Xml::Schema::XdrBuilder* FFBFD5E0390522F2, ::System::Object* E6305A864FEE47A4, ::System::String* EBD30E67C619EA94)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XdrBuilder*, ::System::Object*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XDRBUILDER_XDR_BUILDROOT_ID_OFFSET))(FFBFD5E0390522F2, E6305A864FEE47A4, EBD30E67C619EA94);
		}

		::System::Boolean LoadSchema(::System::String* A5C4E8F89092F484)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XDRBUILDER_LOADSCHEMA_OFFSET))(this, A5C4E8F89092F484);
		}

		::System::Xml::Schema::XmlSchemaDatatype* CheckDatatype(::System::String* B672955B96487E21)
		{
			return ((::System::Xml::Schema::XmlSchemaDatatype*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XDRBUILDER_CHECKDATATYPE_OFFSET))(this, B672955B96487E21);
		}

		static ::System::Void XDR_InitElementType(::System::Xml::Schema::XdrBuilder* FFBFD5E0390522F2, ::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XdrBuilder*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XDRBUILDER_XDR_INITELEMENTTYPE_OFFSET))(FFBFD5E0390522F2, E6305A864FEE47A4);
		}

		static ::System::Void XDR_InitAttribute(::System::Xml::Schema::XdrBuilder* FFBFD5E0390522F2, ::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Void(*)(::System::Xml::Schema::XdrBuilder*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XDRBUILDER_XDR_INITATTRIBUTE_OFFSET))(FFBFD5E0390522F2, E6305A864FEE47A4);
		}

		::System::Void StartChildren()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XDRBUILDER_STARTCHILDREN_OFFSET))(this);
		}
	};
}
