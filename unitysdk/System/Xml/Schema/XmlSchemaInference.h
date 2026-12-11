#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Xml/Schema/XmlSchemaInference_InferenceOption.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections { class ArrayList; }
namespace System::Collections { class ICollection; }
namespace System::Xml { class NameTable; }
namespace System::Xml { class XmlNamespaceManager; }
namespace System::Xml { class XmlQualifiedName; }
namespace System::Xml { class XmlReader; }
namespace System::Xml::Schema { class XmlSchema; }
namespace System::Xml::Schema { class XmlSchemaAttribute; }
namespace System::Xml::Schema { class XmlSchemaComplexType; }
namespace System::Xml::Schema { class XmlSchemaElement; }
namespace System::Xml::Schema { class XmlSchemaObjectCollection; }
namespace System::Xml::Schema { class XmlSchemaObjectTable; }
namespace System::Xml::Schema { class XmlSchemaSet; }
namespace System::Xml::Schema { class XmlSchemaSimpleContentExtension; }
namespace System::Xml::Schema { class XmlSchemaType; }

#define SYSTEM_XML_SCHEMA_XMLSCHEMAINFERENCE_ADDATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x1495B820)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAINFERENCE_ADDELEMENT_OFFSET UNITYSDK_OFFSET(0x14960AF0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAINFERENCE_CHECKSIMPLECONTENTEXTENSION_OFFSET UNITYSDK_OFFSET(0x149664C0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAINFERENCE_CREATENEWELEMENTFORCHOICE_OFFSET UNITYSDK_OFFSET(0x14964360)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAINFERENCE_CREATEXMLSCHEMA_OFFSET UNITYSDK_OFFSET(0x14965590)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAINFERENCE_DATETIME_OFFSET UNITYSDK_OFFSET(0x14968FA0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAINFERENCE_FINDATTRIBUTEREF_OFFSET UNITYSDK_OFFSET(0x1495C830)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAINFERENCE_FINDATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x1495CCC0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAINFERENCE_FINDELEMENTREF_OFFSET UNITYSDK_OFFSET(0x149640E0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAINFERENCE_FINDELEMENT_OFFSET UNITYSDK_OFFSET(0x14963F10)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAINFERENCE_FINDGLOBALELEMENT_OFFSET UNITYSDK_OFFSET(0x14963B90)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAINFERENCE_FINDMATCHINGELEMENT_OFFSET UNITYSDK_OFFSET(0x1495F190)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAINFERENCE_GETEFFECTIVESCHEMATYPE_OFFSET UNITYSDK_OFFSET(0x149674A0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAINFERENCE_GETSCHEMATYPE_OFFSET UNITYSDK_OFFSET(0x1495E6D0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAINFERENCE_GET_OCCURRENCE_OFFSET UNITYSDK_OFFSET(0x14969250)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAINFERENCE_INFERELEMENT_OFFSET UNITYSDK_OFFSET(0x14961950)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAINFERENCE_INFERSCHEMA1_OFFSET UNITYSDK_OFFSET(0x14964810)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAINFERENCE_INFERSCHEMA_OFFSET UNITYSDK_OFFSET(0x149647B0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAINFERENCE_INFERSIMPLETYPE_OFFSET UNITYSDK_OFFSET(0x14967E50)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAINFERENCE_MAKEEXISTINGATTRIBUTESOPTIONAL_OFFSET UNITYSDK_OFFSET(0x149665E0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAINFERENCE_MOVEATTRIBUTES_1_OFFSET UNITYSDK_OFFSET(0x14967CB0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAINFERENCE_MOVEATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x14967680)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAINFERENCE_PROCESSATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x14965630)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAINFERENCE_REFINESIMPLETYPE_OFFSET UNITYSDK_OFFSET(0x1495D0A0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAINFERENCE_SETMINMAXOCCURS_OFFSET UNITYSDK_OFFSET(0x14963A10)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAINFERENCE_SET_OCCURRENCE_OFFSET UNITYSDK_OFFSET(0x14965620)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAINFERENCE_SET_TYPEINFERENCE_OFFSET UNITYSDK_OFFSET(0x149690B0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAINFERENCE_SWITCHUSETOOPTIONAL_OFFSET UNITYSDK_OFFSET(0x149690C0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAINFERENCE__CCTOR_OFFSET UNITYSDK_OFFSET(0x14966810)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAINFERENCE__CTOR_OFFSET UNITYSDK_OFFSET(0x149666E0)

namespace System::Xml::Schema
{
	inline static constexpr unsigned int XmlSchemaInference_TypeDefinitionIndex = 51125;

	class XmlSchemaInference : public ::System::Object
	{
	public:
		static ::System::Xml::XmlQualifiedName** StaticGet_ST_duration()
		{
			return (::System::Xml::XmlQualifiedName**)Il2CppClass::FromTypeDefinitionIndex(XmlSchemaInference_TypeDefinitionIndex)->GetStaticField(0x269D8, 2);
		}
		static ::System::Xml::XmlQualifiedName** StaticGet_ST_double()
		{
			return (::System::Xml::XmlQualifiedName**)Il2CppClass::FromTypeDefinitionIndex(XmlSchemaInference_TypeDefinitionIndex)->GetStaticField(0x269E0, 2);
		}
		static ::System::Xml::XmlQualifiedName** StaticGet_ST_decimal()
		{
			return (::System::Xml::XmlQualifiedName**)Il2CppClass::FromTypeDefinitionIndex(XmlSchemaInference_TypeDefinitionIndex)->GetStaticField(0x269E8, 2);
		}
		static ::System::Xml::XmlQualifiedName** StaticGet_ST_long()
		{
			return (::System::Xml::XmlQualifiedName**)Il2CppClass::FromTypeDefinitionIndex(XmlSchemaInference_TypeDefinitionIndex)->GetStaticField(0x269F0, 2);
		}
		static ::System::Xml::XmlQualifiedName** StaticGet_ST_float()
		{
			return (::System::Xml::XmlQualifiedName**)Il2CppClass::FromTypeDefinitionIndex(XmlSchemaInference_TypeDefinitionIndex)->GetStaticField(0x269F8, 2);
		}
		static ::System::Xml::XmlQualifiedName** StaticGet_ST_boolean()
		{
			return (::System::Xml::XmlQualifiedName**)Il2CppClass::FromTypeDefinitionIndex(XmlSchemaInference_TypeDefinitionIndex)->GetStaticField(0x26A00, 2);
		}
		static ::System::Xml::XmlQualifiedName** StaticGet_ST_unsignedLong()
		{
			return (::System::Xml::XmlQualifiedName**)Il2CppClass::FromTypeDefinitionIndex(XmlSchemaInference_TypeDefinitionIndex)->GetStaticField(0x26A08, 2);
		}
		static ::System::Xml::XmlQualifiedName** StaticGet_ST_unsignedByte()
		{
			return (::System::Xml::XmlQualifiedName**)Il2CppClass::FromTypeDefinitionIndex(XmlSchemaInference_TypeDefinitionIndex)->GetStaticField(0x26A10, 2);
		}
		static ::System::Xml::XmlQualifiedName** StaticGet_ST_date()
		{
			return (::System::Xml::XmlQualifiedName**)Il2CppClass::FromTypeDefinitionIndex(XmlSchemaInference_TypeDefinitionIndex)->GetStaticField(0x26A18, 2);
		}
		static ::System::Xml::XmlQualifiedName** StaticGet_ST_byte()
		{
			return (::System::Xml::XmlQualifiedName**)Il2CppClass::FromTypeDefinitionIndex(XmlSchemaInference_TypeDefinitionIndex)->GetStaticField(0x26A20, 2);
		}
		static ::System::Xml::XmlQualifiedName** StaticGet_ST_unsignedInt()
		{
			return (::System::Xml::XmlQualifiedName**)Il2CppClass::FromTypeDefinitionIndex(XmlSchemaInference_TypeDefinitionIndex)->GetStaticField(0x26A28, 2);
		}
		static ::System::Xml::XmlQualifiedName** StaticGet_ST_anySimpleType()
		{
			return (::System::Xml::XmlQualifiedName**)Il2CppClass::FromTypeDefinitionIndex(XmlSchemaInference_TypeDefinitionIndex)->GetStaticField(0x26A30, 2);
		}
		static ::System::Xml::XmlQualifiedName** StaticGet_ST_gYearMonth()
		{
			return (::System::Xml::XmlQualifiedName**)Il2CppClass::FromTypeDefinitionIndex(XmlSchemaInference_TypeDefinitionIndex)->GetStaticField(0x26A38, 2);
		}
		static ::System::Xml::XmlQualifiedName** StaticGet_ST_short()
		{
			return (::System::Xml::XmlQualifiedName**)Il2CppClass::FromTypeDefinitionIndex(XmlSchemaInference_TypeDefinitionIndex)->GetStaticField(0x26A40, 2);
		}
		static ::System::Xml::XmlQualifiedName** StaticGet_ST_dateTime()
		{
			return (::System::Xml::XmlQualifiedName**)Il2CppClass::FromTypeDefinitionIndex(XmlSchemaInference_TypeDefinitionIndex)->GetStaticField(0x26A48, 2);
		}
		static ::Il2CppArray<::System::Xml::XmlQualifiedName*>** StaticGet_SimpleTypes()
		{
			return (::Il2CppArray<::System::Xml::XmlQualifiedName*>**)Il2CppClass::FromTypeDefinitionIndex(XmlSchemaInference_TypeDefinitionIndex)->GetStaticField(0x26A50, 2);
		}
		static ::System::Xml::XmlQualifiedName** StaticGet_ST_time()
		{
			return (::System::Xml::XmlQualifiedName**)Il2CppClass::FromTypeDefinitionIndex(XmlSchemaInference_TypeDefinitionIndex)->GetStaticField(0x26A58, 2);
		}
		static ::System::Xml::XmlQualifiedName** StaticGet_ST_integer()
		{
			return (::System::Xml::XmlQualifiedName**)Il2CppClass::FromTypeDefinitionIndex(XmlSchemaInference_TypeDefinitionIndex)->GetStaticField(0x26A60, 2);
		}
		static ::System::Xml::XmlQualifiedName** StaticGet_ST_unsignedShort()
		{
			return (::System::Xml::XmlQualifiedName**)Il2CppClass::FromTypeDefinitionIndex(XmlSchemaInference_TypeDefinitionIndex)->GetStaticField(0x26A68, 2);
		}
		static ::System::Xml::XmlQualifiedName** StaticGet_ST_int()
		{
			return (::System::Xml::XmlQualifiedName**)Il2CppClass::FromTypeDefinitionIndex(XmlSchemaInference_TypeDefinitionIndex)->GetStaticField(0x26A70, 2);
		}
		static ::System::Xml::XmlQualifiedName** StaticGet_ST_string()
		{
			return (::System::Xml::XmlQualifiedName**)Il2CppClass::FromTypeDefinitionIndex(XmlSchemaInference_TypeDefinitionIndex)->GetStaticField(0x26A78, 2);
		}
		::System::Xml::XmlReader* xtr; // 0x10
		::System::Collections::ArrayList* schemaList; // 0x18
		::System::String* TargetNamespace; // 0x20
		::System::Xml::Schema::XmlSchemaSet* schemaSet; // 0x28
		::System::Xml::Schema::XmlSchema* rootSchema; // 0x30
		::System::Xml::NameTable* nametable; // 0x38
		::System::Xml::XmlNamespaceManager* NamespaceManager; // 0x40
		::System::Xml::Schema::XmlSchemaInference_InferenceOption typeInference; // 0x48
		::System::Xml::Schema::XmlSchemaInference_InferenceOption occurrence; // 0x4C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAINFERENCE__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAINFERENCE__CCTOR_OFFSET))();
		}

		::System::Xml::Schema::XmlSchemaAttribute* AddAttribute(::System::String* FBB7F30DDE54DC56, ::System::String* EBD30E67C619EA94, ::System::String* E956C27973B9FCD2, ::System::String* BBD30DB52D31B3C9, ::System::Boolean FE982FAE184B8317, ::System::Xml::Schema::XmlSchema* F3E0D888A95DD952, ::System::Xml::Schema::XmlSchemaObjectCollection* EEAD27EFAF78DE81, ::System::Xml::Schema::XmlSchemaObjectTable* EEA60A0BB43B1F66)
		{
			return ((::System::Xml::Schema::XmlSchemaAttribute*(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::Boolean, ::System::Xml::Schema::XmlSchema*, ::System::Xml::Schema::XmlSchemaObjectCollection*, ::System::Xml::Schema::XmlSchemaObjectTable*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAINFERENCE_ADDATTRIBUTE_OFFSET))(this, FBB7F30DDE54DC56, EBD30E67C619EA94, E956C27973B9FCD2, BBD30DB52D31B3C9, FE982FAE184B8317, F3E0D888A95DD952, EEAD27EFAF78DE81, EEA60A0BB43B1F66);
		}

		::System::Xml::Schema::XmlSchemaElement* FindMatchingElement(::System::Boolean FE982FAE184B8317, ::System::Xml::XmlReader* B0A212349A9D4932, ::System::Xml::Schema::XmlSchemaComplexType* A17F5E05149F89A8, ::System::Int32& B0C2F7EDE86B24E7, ::System::Boolean& E21584149F279B56, ::System::Xml::Schema::XmlSchema* F3E0D888A95DD952, ::System::Boolean FB62F7004C76E1E9)
		{
			return ((::System::Xml::Schema::XmlSchemaElement*(*)(::PVOID, ::System::Boolean, ::System::Xml::XmlReader*, ::System::Xml::Schema::XmlSchemaComplexType*, ::System::Int32&, ::System::Boolean&, ::System::Xml::Schema::XmlSchema*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAINFERENCE_FINDMATCHINGELEMENT_OFFSET))(this, FE982FAE184B8317, B0A212349A9D4932, A17F5E05149F89A8, B0C2F7EDE86B24E7, E21584149F279B56, F3E0D888A95DD952, FB62F7004C76E1E9);
		}

		::System::Xml::Schema::XmlSchemaSet* InferSchema(::System::Xml::XmlReader* A7273BDA0B35892C)
		{
			return ((::System::Xml::Schema::XmlSchemaSet*(*)(::PVOID, ::System::Xml::XmlReader*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAINFERENCE_INFERSCHEMA_OFFSET))(this, A7273BDA0B35892C);
		}

		::System::Xml::Schema::XmlSchemaElement* AddElement(::System::String* FBB7F30DDE54DC56, ::System::String* EBD30E67C619EA94, ::System::String* E956C27973B9FCD2, ::System::Xml::Schema::XmlSchema* F3E0D888A95DD952, ::System::Xml::Schema::XmlSchemaObjectCollection* EEAD27EFAF78DE81, ::System::Int32 FFF89469A62BF816)
		{
			return ((::System::Xml::Schema::XmlSchemaElement*(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::System::Xml::Schema::XmlSchema*, ::System::Xml::Schema::XmlSchemaObjectCollection*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAINFERENCE_ADDELEMENT_OFFSET))(this, FBB7F30DDE54DC56, EBD30E67C619EA94, E956C27973B9FCD2, F3E0D888A95DD952, EEAD27EFAF78DE81, FFF89469A62BF816);
		}

		::System::Xml::Schema::XmlSchemaElement* CreateNewElementforChoice(::System::Xml::Schema::XmlSchemaElement* BB8A4B607DD75E9E)
		{
			return ((::System::Xml::Schema::XmlSchemaElement*(*)(::PVOID, ::System::Xml::Schema::XmlSchemaElement*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAINFERENCE_CREATENEWELEMENTFORCHOICE_OFFSET))(this, BB8A4B607DD75E9E);
		}

		::System::Void set_Occurrence(::System::Xml::Schema::XmlSchemaInference_InferenceOption E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaInference_InferenceOption))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAINFERENCE_SET_OCCURRENCE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void ProcessAttributes(::System::Xml::Schema::XmlSchemaElement*& F069376A953F88C2, ::System::Xml::Schema::XmlSchemaType* B8BBF22033A1C2F4, ::System::Boolean FE982FAE184B8317, ::System::Xml::Schema::XmlSchema* F3E0D888A95DD952)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaElement*&, ::System::Xml::Schema::XmlSchemaType*, ::System::Boolean, ::System::Xml::Schema::XmlSchema*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAINFERENCE_PROCESSATTRIBUTES_OFFSET))(this, F069376A953F88C2, B8BBF22033A1C2F4, FE982FAE184B8317, F3E0D888A95DD952);
		}

		::System::Xml::Schema::XmlSchemaSet* InferSchema1(::System::Xml::XmlReader* A7273BDA0B35892C, ::System::Xml::Schema::XmlSchemaSet* EBF631602CEAFDC1)
		{
			return ((::System::Xml::Schema::XmlSchemaSet*(*)(::PVOID, ::System::Xml::XmlReader*, ::System::Xml::Schema::XmlSchemaSet*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAINFERENCE_INFERSCHEMA1_OFFSET))(this, A7273BDA0B35892C, EBF631602CEAFDC1);
		}

		::System::Xml::Schema::XmlSchemaElement* FindElement(::System::Xml::Schema::XmlSchemaObjectCollection* E2C867AC429AA641, ::System::String* EDD5FC7C0A8E2076)
		{
			return ((::System::Xml::Schema::XmlSchemaElement*(*)(::PVOID, ::System::Xml::Schema::XmlSchemaObjectCollection*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAINFERENCE_FINDELEMENT_OFFSET))(this, E2C867AC429AA641, EDD5FC7C0A8E2076);
		}

		::System::Xml::Schema::XmlSchemaSimpleContentExtension* CheckSimpleContentExtension(::System::Xml::Schema::XmlSchemaComplexType* A17F5E05149F89A8)
		{
			return ((::System::Xml::Schema::XmlSchemaSimpleContentExtension*(*)(::PVOID, ::System::Xml::Schema::XmlSchemaComplexType*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAINFERENCE_CHECKSIMPLECONTENTEXTENSION_OFFSET))(this, A17F5E05149F89A8);
		}

		::System::Void InferElement(::System::Xml::Schema::XmlSchemaElement* F069376A953F88C2, ::System::Boolean FE982FAE184B8317, ::System::Xml::Schema::XmlSchema* F3E0D888A95DD952)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaElement*, ::System::Boolean, ::System::Xml::Schema::XmlSchema*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAINFERENCE_INFERELEMENT_OFFSET))(this, F069376A953F88C2, FE982FAE184B8317, F3E0D888A95DD952);
		}

		static ::System::Int32 InferSimpleType(::System::String* F26414C46C419C55, ::System::Boolean& E94501535C00C4E5)
		{
			return ((::System::Int32(*)(::System::String*, ::System::Boolean&))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAINFERENCE_INFERSIMPLETYPE_OFFSET))(F26414C46C419C55, E94501535C00C4E5);
		}

		::System::Void set_TypeInference(::System::Xml::Schema::XmlSchemaInference_InferenceOption E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaInference_InferenceOption))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAINFERENCE_SET_TYPEINFERENCE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Xml::Schema::XmlSchemaType* GetEffectiveSchemaType(::System::Xml::Schema::XmlSchemaElement* AAEFF966B5181642, ::System::Boolean FE982FAE184B8317)
		{
			return ((::System::Xml::Schema::XmlSchemaType*(*)(::PVOID, ::System::Xml::Schema::XmlSchemaElement*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAINFERENCE_GETEFFECTIVESCHEMATYPE_OFFSET))(this, AAEFF966B5181642, FE982FAE184B8317);
		}

		static ::System::Int32 DateTime(::System::String* F26414C46C419C55, ::System::Boolean B74307AD9EC864B7, ::System::Boolean B1BD2959FB2A3BA1)
		{
			return ((::System::Int32(*)(::System::String*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAINFERENCE_DATETIME_OFFSET))(F26414C46C419C55, B74307AD9EC864B7, B1BD2959FB2A3BA1);
		}

		::System::Xml::Schema::XmlSchemaAttribute* FindAttributeRef(::System::Collections::ICollection* E03CC094BC740EE9, ::System::String* B197975F150236B0, ::System::String* FD82872E0C1EF1AB)
		{
			return ((::System::Xml::Schema::XmlSchemaAttribute*(*)(::PVOID, ::System::Collections::ICollection*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAINFERENCE_FINDATTRIBUTEREF_OFFSET))(this, E03CC094BC740EE9, B197975F150236B0, FD82872E0C1EF1AB);
		}

		::System::Xml::Schema::XmlSchemaElement* FindElementRef(::System::Xml::Schema::XmlSchemaObjectCollection* E2C867AC429AA641, ::System::String* EDD5FC7C0A8E2076, ::System::String* FD82872E0C1EF1AB)
		{
			return ((::System::Xml::Schema::XmlSchemaElement*(*)(::PVOID, ::System::Xml::Schema::XmlSchemaObjectCollection*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAINFERENCE_FINDELEMENTREF_OFFSET))(this, E2C867AC429AA641, EDD5FC7C0A8E2076, FD82872E0C1EF1AB);
		}

		::System::Void MoveAttributes(::System::Xml::Schema::XmlSchemaComplexType* A17F5E05149F89A8, ::System::Xml::Schema::XmlSchemaSimpleContentExtension* E009F1FB1532C6D5, ::System::Boolean FE982FAE184B8317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaComplexType*, ::System::Xml::Schema::XmlSchemaSimpleContentExtension*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAINFERENCE_MOVEATTRIBUTES_OFFSET))(this, A17F5E05149F89A8, E009F1FB1532C6D5, FE982FAE184B8317);
		}

		::System::Void SwitchUseToOptional(::System::Xml::Schema::XmlSchemaObjectCollection* E03CC094BC740EE9, ::System::Xml::Schema::XmlSchemaObjectCollection* F2DDCF409BD76335)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaObjectCollection*, ::System::Xml::Schema::XmlSchemaObjectCollection*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAINFERENCE_SWITCHUSETOOPTIONAL_OFFSET))(this, E03CC094BC740EE9, F2DDCF409BD76335);
		}

		::System::Xml::Schema::XmlSchema* CreateXmlSchema(::System::String* AD97151DE9185584)
		{
			return ((::System::Xml::Schema::XmlSchema*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAINFERENCE_CREATEXMLSCHEMA_OFFSET))(this, AD97151DE9185584);
		}

		::System::Xml::XmlQualifiedName* RefineSimpleType(::System::String* F26414C46C419C55, ::System::Int32& E48FCE98C4D7EB38)
		{
			return ((::System::Xml::XmlQualifiedName*(*)(::PVOID, ::System::String*, ::System::Int32&))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAINFERENCE_REFINESIMPLETYPE_OFFSET))(this, F26414C46C419C55, E48FCE98C4D7EB38);
		}

		::System::Void MoveAttributes_1(::System::Xml::Schema::XmlSchemaSimpleContentExtension* BD21CC56027E697E, ::System::Xml::Schema::XmlSchemaComplexType* A17F5E05149F89A8)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaSimpleContentExtension*, ::System::Xml::Schema::XmlSchemaComplexType*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAINFERENCE_MOVEATTRIBUTES_1_OFFSET))(this, BD21CC56027E697E, A17F5E05149F89A8);
		}

		static ::System::Int32 GetSchemaType(::System::Xml::XmlQualifiedName* FC69DED3F6ABE1E6)
		{
			return ((::System::Int32(*)(::System::Xml::XmlQualifiedName*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAINFERENCE_GETSCHEMATYPE_OFFSET))(FC69DED3F6ABE1E6);
		}

		::System::Xml::Schema::XmlSchemaElement* FindGlobalElement(::System::String* F972584504BC2085, ::System::String* FBB7F30DDE54DC56, ::System::Xml::Schema::XmlSchema*& F3E0D888A95DD952)
		{
			return ((::System::Xml::Schema::XmlSchemaElement*(*)(::PVOID, ::System::String*, ::System::String*, ::System::Xml::Schema::XmlSchema*&))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAINFERENCE_FINDGLOBALELEMENT_OFFSET))(this, F972584504BC2085, FBB7F30DDE54DC56, F3E0D888A95DD952);
		}

		::System::Void MakeExistingAttributesOptional(::System::Xml::Schema::XmlSchemaComplexType* A17F5E05149F89A8, ::System::Xml::Schema::XmlSchemaObjectCollection* F2DDCF409BD76335)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaComplexType*, ::System::Xml::Schema::XmlSchemaObjectCollection*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAINFERENCE_MAKEEXISTINGATTRIBUTESOPTIONAL_OFFSET))(this, A17F5E05149F89A8, F2DDCF409BD76335);
		}

		::System::Xml::Schema::XmlSchemaInference_InferenceOption get_Occurrence()
		{
			return ((::System::Xml::Schema::XmlSchemaInference_InferenceOption(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAINFERENCE_GET_OCCURRENCE_OFFSET))(this);
		}

		::System::Xml::Schema::XmlSchemaAttribute* FindAttribute(::System::Collections::ICollection* E03CC094BC740EE9, ::System::String* EAD39EA318674B37)
		{
			return ((::System::Xml::Schema::XmlSchemaAttribute*(*)(::PVOID, ::System::Collections::ICollection*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAINFERENCE_FINDATTRIBUTE_OFFSET))(this, E03CC094BC740EE9, EAD39EA318674B37);
		}

		::System::Void SetMinMaxOccurs(::System::Xml::Schema::XmlSchemaElement* A92E0F99B916071B, ::System::Boolean B507C54000BA85AE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaElement*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAINFERENCE_SETMINMAXOCCURS_OFFSET))(this, A92E0F99B916071B, B507C54000BA85AE);
		}
	};
}
