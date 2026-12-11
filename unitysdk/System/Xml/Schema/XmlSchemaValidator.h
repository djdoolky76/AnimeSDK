#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Xml/Schema/ValidatorState.h"
#include "unitysdk/System/Xml/Schema/XmlSchemaContentProcessing.h"
#include "unitysdk/System/Xml/Schema/XmlSchemaContentType.h"
#include "unitysdk/System/Xml/Schema/XmlSchemaValidationFlags.h"
#include "unitysdk/System/Xml/Schema/XmlSeverityType.h"
#include "unitysdk/System/Xml/XmlCharType.h"
#include "unitysdk/System/Xml/XmlTokenizedType.h"
#include "unitysdk/System/Object.h"

namespace System { class Exception; }
namespace System { class String; }
namespace System { class Uri; }
namespace System::Collections { class ArrayList; }
namespace System::Collections { class Hashtable; }
namespace System::Text { class StringBuilder; }
namespace System::Xml { class HWStack; }
namespace System::Xml { class IDtdInfo; }
namespace System::Xml { class IXmlLineInfo; }
namespace System::Xml { class IXmlNamespaceResolver; }
namespace System::Xml { class XmlNameTable; }
namespace System::Xml { class XmlQualifiedName; }
namespace System::Xml { class XmlResolver; }
namespace System::Xml::Schema { class IdRefNode; }
namespace System::Xml::Schema { class SchemaAttDef; }
namespace System::Xml::Schema { class SchemaDeclBase; }
namespace System::Xml::Schema { class SchemaElementDecl; }
namespace System::Xml::Schema { class SchemaInfo; }
namespace System::Xml::Schema { class ValidationEventHandler; }
namespace System::Xml::Schema { class ValidationState; }
namespace System::Xml::Schema { class XmlSchema; }
namespace System::Xml::Schema { class XmlSchemaAttribute; }
namespace System::Xml::Schema { class XmlSchemaDatatype; }
namespace System::Xml::Schema { class XmlSchemaElement; }
namespace System::Xml::Schema { class XmlSchemaException; }
namespace System::Xml::Schema { class XmlSchemaInfo; }
namespace System::Xml::Schema { class XmlSchemaObject; }
namespace System::Xml::Schema { class XmlSchemaParticle; }
namespace System::Xml::Schema { class XmlSchemaSet; }
namespace System::Xml::Schema { class XmlSchemaSimpleType; }
namespace System::Xml::Schema { class XmlSchemaValidationException; }
namespace System::Xml::Schema { class XmlValueGetter; }

#define SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_ADDIDENTITYCONSTRAINTS_OFFSET UNITYSDK_OFFSET(0x1492BCE0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_ADDSCHEMA_OFFSET UNITYSDK_OFFSET(0x149334D0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_ADDXMLNAMESPACESCHEMA_OFFSET UNITYSDK_OFFSET(0x14929480)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_ADD_VALIDATIONEVENTHANDLER_OFFSET UNITYSDK_OFFSET(0x14930290)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_ATTRIBUTEIDENTITYCONSTRAINTS_OFFSET UNITYSDK_OFFSET(0x1492B870)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_BUILDELEMENTNAME_1_OFFSET UNITYSDK_OFFSET(0x148E8AA0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_BUILDELEMENTNAME_OFFSET UNITYSDK_OFFSET(0x149277A0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_CHECKATTRIBUTEVALUE_OFFSET UNITYSDK_OFFSET(0x1492B450)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_CHECKELEMENTPROPERTIES_OFFSET UNITYSDK_OFFSET(0x1492DCD0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_CHECKELEMENTVALUE_OFFSET UNITYSDK_OFFSET(0x1492FF70)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_CHECKFORWARDREFS_OFFSET UNITYSDK_OFFSET(0x149268D0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_CHECKISXMLATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x14929350)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_CHECKMIXEDVALUECONSTRAINT_OFFSET UNITYSDK_OFFSET(0x14934120)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_CHECKREQUIREDATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x14930890)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_CHECKSTATETRANSITION_OFFSET UNITYSDK_OFFSET(0x1492AD40)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_CHECKTOKENIZEDTYPES_OFFSET UNITYSDK_OFFSET(0x1492B740)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_CHECKXSITYPEANDNIL_OFFSET UNITYSDK_OFFSET(0x1492D2A0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_CLEARPSVI_OFFSET UNITYSDK_OFFSET(0x1492CA40)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_COMPLETEVALIDATIONERROR_OFFSET UNITYSDK_OFFSET(0x14933940)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_ELEMENTIDENTITYCONSTRAINTS_OFFSET UNITYSDK_OFFSET(0x14929C00)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_ELEMENTVALIDATIONERROR_OFFSET UNITYSDK_OFFSET(0x14927AF0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_ENDELEMENTIDENTITYCONSTRAINTS_OFFSET UNITYSDK_OFFSET(0x1492E540)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_ENDVALIDATION_OFFSET UNITYSDK_OFFSET(0x14930340)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_ENUMERATEANY_OFFSET UNITYSDK_OFFSET(0x14931760)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_FASTGETELEMENTDECL_OFFSET UNITYSDK_OFFSET(0x1492CA90)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_FINDID_OFFSET UNITYSDK_OFFSET(0x14926B20)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_GETCONCATENATEDVALUE_OFFSET UNITYSDK_OFFSET(0x14932570)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_GETDEFAULTATTRIBUTEPREFIX_OFFSET UNITYSDK_OFFSET(0x1492A950)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_GETSCHEMAELEMENT_OFFSET UNITYSDK_OFFSET(0x1492DDA0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_GETSUBSTITUTIONGROUPHEAD_OFFSET UNITYSDK_OFFSET(0x14927480)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_GETTYPENAME_OFFSET UNITYSDK_OFFSET(0x1492DF30)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_GETUNSPECIFIEDDEFAULTATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x14931B50)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_GET_CURRENTCONTENTTYPE_OFFSET UNITYSDK_OFFSET(0x14930300)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_GET_HASIDENTITYCONSTRAINTS_OFFSET UNITYSDK_OFFSET(0x1492A910)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_GET_HASSCHEMA_OFFSET UNITYSDK_OFFSET(0x1492FED0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_GET_PROCESSIDENTITYCONSTRAINTS_OFFSET UNITYSDK_OFFSET(0x1492A930)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_GET_PROCESSSCHEMAHINTS_OFFSET UNITYSDK_OFFSET(0x1492BC30)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_GET_REPORTVALIDATIONWARNINGS_OFFSET UNITYSDK_OFFSET(0x1492C560)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_GET_SCHEMASET_OFFSET UNITYSDK_OFFSET(0x14932EF0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_GET_STRICTLYASSESSED_OFFSET UNITYSDK_OFFSET(0x1492A5A0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_GET_VALIDATIONFLAGS_OFFSET UNITYSDK_OFFSET(0x1492DF20)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_INITIALIZE_1_OFFSET UNITYSDK_OFFSET(0x1492FC00)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x14929950)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_INIT_OFFSET UNITYSDK_OFFSET(0x14926500)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_INTERNALVALIDATEENDELEMENT_OFFSET UNITYSDK_OFFSET(0x14932F10)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_LOADSCHEMA_OFFSET UNITYSDK_OFFSET(0x149325A0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_POP_OFFSET UNITYSDK_OFFSET(0x1492E370)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_PRINTEXPECTEDELEMENTS_OFFSET UNITYSDK_OFFSET(0x148E8C80)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_PRINTNAMESWITHNS_OFFSET UNITYSDK_OFFSET(0x14930CE0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_PRINTNAMES_OFFSET UNITYSDK_OFFSET(0x14930AC0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_PROCESSENTITY_OFFSET UNITYSDK_OFFSET(0x14930730)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_PROCESSSCHEMALOCATIONS_OFFSET UNITYSDK_OFFSET(0x1492CF20)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_PROCESSTOKENIZEDTYPE_OFFSET UNITYSDK_OFFSET(0x14930430)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_PUSH_OFFSET UNITYSDK_OFFSET(0x1492CCF0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_QNAMESTRING_OFFSET UNITYSDK_OFFSET(0x148E88E0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_RECOMPILESCHEMASET_OFFSET UNITYSDK_OFFSET(0x14925E00)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_REMOVE_VALIDATIONEVENTHANDLER_OFFSET UNITYSDK_OFFSET(0x14934290)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_RESET_OFFSET UNITYSDK_OFFSET(0x14929B30)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_SAVETEXTVALUE_OFFSET UNITYSDK_OFFSET(0x14932520)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_SENDVALIDATIONEVENT_10_OFFSET UNITYSDK_OFFSET(0x14932EE0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_SENDVALIDATIONEVENT_1_OFFSET UNITYSDK_OFFSET(0x149271B0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_SENDVALIDATIONEVENT_2_OFFSET UNITYSDK_OFFSET(0x1492A5E0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_SENDVALIDATIONEVENT_3_OFFSET UNITYSDK_OFFSET(0x1492A680)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_SENDVALIDATIONEVENT_4_OFFSET UNITYSDK_OFFSET(0x14927810)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_SENDVALIDATIONEVENT_5_OFFSET UNITYSDK_OFFSET(0x1492C330)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_SENDVALIDATIONEVENT_6_OFFSET UNITYSDK_OFFSET(0x14926180)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_SENDVALIDATIONEVENT_7_OFFSET UNITYSDK_OFFSET(0x1492AF70)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_SENDVALIDATIONEVENT_8_OFFSET UNITYSDK_OFFSET(0x14925F10)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_SENDVALIDATIONEVENT_9_OFFSET UNITYSDK_OFFSET(0x1492B1D0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_SENDVALIDATIONEVENT_OFFSET UNITYSDK_OFFSET(0x149260D0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_SETDTDSCHEMAINFO_OFFSET UNITYSDK_OFFSET(0x1492FEC0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_SET_LINEINFOPROVIDER_OFFSET UNITYSDK_OFFSET(0x14930420)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_SET_SOURCEURI_OFFSET UNITYSDK_OFFSET(0x1492BC40)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_SET_VALIDATIONEVENTSENDER_OFFSET UNITYSDK_OFFSET(0x1492A940)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_SET_XMLRESOLVER_OFFSET UNITYSDK_OFFSET(0x14929BF0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_SKIPTOENDELEMENT_OFFSET UNITYSDK_OFFSET(0x14931520)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_THROWDECLNOTFOUNDWARNINGORERROR_OFFSET UNITYSDK_OFFSET(0x1492DA70)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_VALIDATEATOMICVALUE_1_OFFSET UNITYSDK_OFFSET(0x14932C10)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_VALIDATEATOMICVALUE_OFFSET UNITYSDK_OFFSET(0x1492DFA0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_VALIDATEATTRIBUTE_1_OFFSET UNITYSDK_OFFSET(0x14928960)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_VALIDATEATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x149288C0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_VALIDATEELEMENTCONTEXT_OFFSET UNITYSDK_OFFSET(0x14926B40)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_VALIDATEELEMENT_OFFSET UNITYSDK_OFFSET(0x1492C570)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_VALIDATEENDELEMENT_OFFSET UNITYSDK_OFFSET(0x14932F00)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_VALIDATEENDOFATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x14930C10)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_VALIDATESTARTELEMENTIDENTITYCONSTRAINTS_OFFSET UNITYSDK_OFFSET(0x1492BC80)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_VALIDATETEXT_1_OFFSET UNITYSDK_OFFSET(0x1492A0A0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_VALIDATETEXT_OFFSET UNITYSDK_OFFSET(0x1492A020)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_VALIDATEWHITESPACE_1_OFFSET UNITYSDK_OFFSET(0x14934300)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_VALIDATEWHITESPACE_OFFSET UNITYSDK_OFFSET(0x14932260)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR__CCTOR_OFFSET UNITYSDK_OFFSET(0x14929510)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR__CTOR_OFFSET UNITYSDK_OFFSET(0x14926260)

namespace System::Xml::Schema
{
	inline static constexpr unsigned int XmlSchemaValidator_TypeDefinitionIndex = 51097;

	class XmlSchemaValidator : public ::System::Object
	{
	public:
		static ::System::Xml::Schema::XmlSchemaDatatype** StaticGet_dtCDATA()
		{
			return (::System::Xml::Schema::XmlSchemaDatatype**)Il2CppClass::FromTypeDefinitionIndex(XmlSchemaValidator_TypeDefinitionIndex)->GetStaticField(0x26698, 2);
		}
		static ::System::Xml::Schema::XmlSchemaDatatype** StaticGet_dtStringArray()
		{
			return (::System::Xml::Schema::XmlSchemaDatatype**)Il2CppClass::FromTypeDefinitionIndex(XmlSchemaValidator_TypeDefinitionIndex)->GetStaticField(0x266A0, 2);
		}
		static ::Il2CppArray<::System::String*>** StaticGet_MethodNames()
		{
			return (::Il2CppArray<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(XmlSchemaValidator_TypeDefinitionIndex)->GetStaticField(0x266A8, 2);
		}
		static ::System::Xml::Schema::XmlSchemaDatatype** StaticGet_dtQName()
		{
			return (::System::Xml::Schema::XmlSchemaDatatype**)Il2CppClass::FromTypeDefinitionIndex(XmlSchemaValidator_TypeDefinitionIndex)->GetStaticField(0x266B0, 2);
		}
		static ::System::Object** StaticGet_ValidStates()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(XmlSchemaValidator_TypeDefinitionIndex)->GetStaticField(0x266B8, 2);
		}
		static ::Il2CppArray<::System::Xml::Schema::XmlSchemaAttribute*>** StaticGet_EmptyAttributeArray()
		{
			return (::Il2CppArray<::System::Xml::Schema::XmlSchemaAttribute*>**)Il2CppClass::FromTypeDefinitionIndex(XmlSchemaValidator_TypeDefinitionIndex)->GetStaticField(0x266C0, 2);
		}
		static ::Il2CppArray<::System::Xml::Schema::XmlSchemaParticle*>** StaticGet_EmptyParticleArray()
		{
			return (::Il2CppArray<::System::Xml::Schema::XmlSchemaParticle*>**)Il2CppClass::FromTypeDefinitionIndex(XmlSchemaValidator_TypeDefinitionIndex)->GetStaticField(0x266C8, 2);
		}
		::System::Text::StringBuilder* textValue; // 0x10
		::System::String* NsXml; // 0x18
		::System::Xml::IXmlLineInfo* positionInfo; // 0x20
		::System::Xml::IDtdInfo* dtdSchemaInfo; // 0x28
		::System::Xml::Schema::ValidationEventHandler* eventHandler; // 0x30
		::System::Xml::XmlNameTable* nameTable; // 0x38
		::System::String* NsXmlNs; // 0x40
		::System::String* xsiNilString; // 0x48
		::System::Xml::IXmlLineInfo* dummyPositionInfo; // 0x50
		::System::Xml::Schema::ValidationState* context; // 0x58
		::System::String* xsiNoNamespaceSchemaLocationString; // 0x60
		::System::Xml::HWStack* validationStack; // 0x68
		::System::Collections::Hashtable* validatedNamespaces; // 0x70
		::System::Collections::Hashtable* IDs; // 0x78
		::System::Xml::Schema::XmlSchemaObject* partialValidationType; // 0x80
		::System::Uri* sourceUri; // 0x88
		::System::String* xsiSchemaLocationString; // 0x90
		::System::Xml::XmlResolver* xmlResolver; // 0x98
		::System::String* NsXs; // 0xA0
		::System::Xml::XmlQualifiedName* contextQName; // 0xA8
		::System::Xml::IXmlNamespaceResolver* nsResolver; // 0xB0
		::System::Xml::Schema::IdRefNode* idRefListHead; // 0xB8
		::System::Xml::Schema::SchemaAttDef* wildID; // 0xC0
		::System::Xml::Schema::XmlSchemaSet* schemaSet; // 0xC8
		::System::String* NsXsi; // 0xD0
		::System::Object* validationEventSender; // 0xD8
		::System::Collections::Hashtable* attPresence; // 0xE0
		::System::String* xsiTypeString; // 0xE8
		::System::String* sourceUriString; // 0xF0
		::System::Xml::Schema::SchemaInfo* compiledSchemaInfo; // 0xF8
		::System::Xml::XmlCharType xmlCharType; // 0x100
		::System::Xml::Schema::XmlSchemaContentProcessing processContents; // 0x108
		::System::Boolean attrValid; // 0x10C
		::System::Boolean checkEntity; // 0x10D
		::System::Boolean isRoot; // 0x10E
		::System::Boolean rootHasSchema; // 0x10F
		::System::Xml::Schema::XmlSchemaValidationFlags validationFlags; // 0x110
		::System::Int32 startIDConstraint; // 0x114
		::System::Xml::Schema::ValidatorState currentState; // 0x118

		::System::Void _ctor(::System::Xml::XmlNameTable* E3D75CFDD3920034, ::System::Xml::Schema::XmlSchemaSet* EBF631602CEAFDC1, ::System::Xml::IXmlNamespaceResolver* FB59F7CA8C822383, ::System::Xml::Schema::XmlSchemaValidationFlags A59E789E3FA1B7DC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::XmlNameTable*, ::System::Xml::Schema::XmlSchemaSet*, ::System::Xml::IXmlNamespaceResolver*, ::System::Xml::Schema::XmlSchemaValidationFlags))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR__CTOR_OFFSET))(this, E3D75CFDD3920034, EBF631602CEAFDC1, FB59F7CA8C822383, A59E789E3FA1B7DC);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR__CCTOR_OFFSET))();
		}

		::System::Void RecompileSchemaSet()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_RECOMPILESCHEMASET_OFFSET))(this);
		}

		::System::Void SendValidationEvent(::System::Xml::Schema::XmlSchemaValidationException* E0AE31CDB5AC59D6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaValidationException*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_SENDVALIDATIONEVENT_OFFSET))(this, E0AE31CDB5AC59D6);
		}

		static ::System::String* QNameString(::System::String* FBB7F30DDE54DC56, ::System::String* B7F66932B715F69C)
		{
			return ((::System::String*(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_QNAMESTRING_OFFSET))(FBB7F30DDE54DC56, B7F66932B715F69C);
		}

		::System::Void CheckForwardRefs()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_CHECKFORWARDREFS_OFFSET))(this);
		}

		::System::Object* ValidateElementContext(::System::Xml::XmlQualifiedName* EDD5FC7C0A8E2076, ::System::Boolean& EEEDA87EB0EFA743)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Xml::XmlQualifiedName*, ::System::Boolean&))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_VALIDATEELEMENTCONTEXT_OFFSET))(this, EDD5FC7C0A8E2076, EEEDA87EB0EFA743);
		}

		static ::System::String* BuildElementName(::System::Xml::XmlQualifiedName* FC69DED3F6ABE1E6)
		{
			return ((::System::String*(*)(::System::Xml::XmlQualifiedName*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_BUILDELEMENTNAME_OFFSET))(FC69DED3F6ABE1E6);
		}

		::System::Object* ValidateAttribute(::System::String* FBB7F30DDE54DC56, ::System::String* A13E9DE48D369FFD, ::System::Xml::Schema::XmlValueGetter* A55B8E7B91C8D909, ::System::Xml::Schema::XmlSchemaInfo* B4DBABBC65D475ED)
		{
			return ((::System::Object*(*)(::PVOID, ::System::String*, ::System::String*, ::System::Xml::Schema::XmlValueGetter*, ::System::Xml::Schema::XmlSchemaInfo*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_VALIDATEATTRIBUTE_OFFSET))(this, FBB7F30DDE54DC56, A13E9DE48D369FFD, A55B8E7B91C8D909, B4DBABBC65D475ED);
		}

		::System::Xml::Schema::SchemaAttDef* CheckIsXmlAttribute(::System::Xml::XmlQualifiedName* A4BFB5A06C8DD068)
		{
			return ((::System::Xml::Schema::SchemaAttDef*(*)(::PVOID, ::System::Xml::XmlQualifiedName*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_CHECKISXMLATTRIBUTE_OFFSET))(this, A4BFB5A06C8DD068);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_INITIALIZE_OFFSET))(this);
		}

		::System::Void set_XmlResolver(::System::Xml::XmlResolver* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::XmlResolver*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_SET_XMLRESOLVER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void SendValidationEvent_1(::System::String* A315CCB7B9A70099, ::System::String* EE977A3E50412A09)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_SENDVALIDATIONEVENT_1_OFFSET))(this, A315CCB7B9A70099, EE977A3E50412A09);
		}

		::System::Void ElementIdentityConstraints()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_ELEMENTIDENTITYCONSTRAINTS_OFFSET))(this);
		}

		::System::Void ValidateText(::System::Xml::Schema::XmlValueGetter* EAE89FB8413F21ED)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlValueGetter*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_VALIDATETEXT_OFFSET))(this, EAE89FB8413F21ED);
		}

		::System::Boolean get_StrictlyAssessed()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_GET_STRICTLYASSESSED_OFFSET))(this);
		}

		static ::System::Void SendValidationEvent_2(::System::Xml::Schema::ValidationEventHandler* B0374BEBE76495F2, ::System::Object* E2BC5F5CB3DD818F, ::System::Xml::Schema::XmlSchemaValidationException* E0AE31CDB5AC59D6, ::System::Xml::Schema::XmlSeverityType AFD9CE1D62DED79A)
		{
			return ((::System::Void(*)(::System::Xml::Schema::ValidationEventHandler*, ::System::Object*, ::System::Xml::Schema::XmlSchemaValidationException*, ::System::Xml::Schema::XmlSeverityType))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_SENDVALIDATIONEVENT_2_OFFSET))(B0374BEBE76495F2, E2BC5F5CB3DD818F, E0AE31CDB5AC59D6, AFD9CE1D62DED79A);
		}

		::System::Void SendValidationEvent_3(::System::String* A315CCB7B9A70099, ::Il2CppArray<::System::String*>* B16B01AD73B7A9C7, ::System::Exception* BA89C783CA024668)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::Il2CppArray<::System::String*>*, ::System::Exception*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_SENDVALIDATIONEVENT_3_OFFSET))(this, A315CCB7B9A70099, B16B01AD73B7A9C7, BA89C783CA024668);
		}

		::System::Boolean get_HasIdentityConstraints()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_GET_HASIDENTITYCONSTRAINTS_OFFSET))(this);
		}

		::System::Void set_ValidationEventSender(::System::Object* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_SET_VALIDATIONEVENTSENDER_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* GetDefaultAttributePrefix(::System::String* EB9D8E4037874A2B)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_GETDEFAULTATTRIBUTEPREFIX_OFFSET))(this, EB9D8E4037874A2B);
		}

		::System::Object* ValidateAttribute_1(::System::String* ECFA416B27B56B21, ::System::String* B7F66932B715F69C, ::System::Xml::Schema::XmlValueGetter* E5CD09CD0FEAE01A, ::System::String* F37A1352C25DAA7A, ::System::Xml::Schema::XmlSchemaInfo* B4DBABBC65D475ED)
		{
			return ((::System::Object*(*)(::PVOID, ::System::String*, ::System::String*, ::System::Xml::Schema::XmlValueGetter*, ::System::String*, ::System::Xml::Schema::XmlSchemaInfo*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_VALIDATEATTRIBUTE_1_OFFSET))(this, ECFA416B27B56B21, B7F66932B715F69C, E5CD09CD0FEAE01A, F37A1352C25DAA7A, B4DBABBC65D475ED);
		}

		::System::Void set_SourceUri(::System::Uri* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Uri*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_SET_SOURCEURI_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void SendValidationEvent_4(::System::String* A315CCB7B9A70099, ::System::String* FB604118208BF797, ::System::String* EC4B10177A612A06)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_SENDVALIDATIONEVENT_4_OFFSET))(this, A315CCB7B9A70099, FB604118208BF797, EC4B10177A612A06);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_RESET_OFFSET))(this);
		}

		::System::Void ValidateStartElementIdentityConstraints()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_VALIDATESTARTELEMENTIDENTITYCONSTRAINTS_OFFSET))(this);
		}

		::System::Void SendValidationEvent_5(::System::String* A315CCB7B9A70099, ::Il2CppArray<::System::String*>* B16B01AD73B7A9C7, ::System::Exception* BA89C783CA024668, ::System::Xml::Schema::XmlSeverityType AFD9CE1D62DED79A)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::Il2CppArray<::System::String*>*, ::System::Exception*, ::System::Xml::Schema::XmlSeverityType))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_SENDVALIDATIONEVENT_5_OFFSET))(this, A315CCB7B9A70099, B16B01AD73B7A9C7, BA89C783CA024668, AFD9CE1D62DED79A);
		}

		::System::Void ValidateElement(::System::String* FBB7F30DDE54DC56, ::System::String* A13E9DE48D369FFD, ::System::Xml::Schema::XmlSchemaInfo* B4DBABBC65D475ED, ::System::String* B3DEF140524724D3, ::System::String* E7E9631E3B185480, ::System::String* E007558BCBFB6290, ::System::String* AF813B5E4D01A791)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::Xml::Schema::XmlSchemaInfo*, ::System::String*, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_VALIDATEELEMENT_OFFSET))(this, FBB7F30DDE54DC56, A13E9DE48D369FFD, B4DBABBC65D475ED, B3DEF140524724D3, E7E9631E3B185480, E007558BCBFB6290, AF813B5E4D01A791);
		}

		::System::Xml::Schema::XmlSchemaValidationFlags get_ValidationFlags()
		{
			return ((::System::Xml::Schema::XmlSchemaValidationFlags(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_GET_VALIDATIONFLAGS_OFFSET))(this);
		}

		::System::Void SendValidationEvent_6(::System::Xml::Schema::XmlSchemaValidationException* E0AE31CDB5AC59D6, ::System::Xml::Schema::XmlSeverityType AFD9CE1D62DED79A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaValidationException*, ::System::Xml::Schema::XmlSeverityType))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_SENDVALIDATIONEVENT_6_OFFSET))(this, E0AE31CDB5AC59D6, AFD9CE1D62DED79A);
		}

		::System::String* GetTypeName(::System::Xml::Schema::SchemaDeclBase* FA8FB6EA687F3DDC)
		{
			return ((::System::String*(*)(::PVOID, ::System::Xml::Schema::SchemaDeclBase*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_GETTYPENAME_OFFSET))(this, FA8FB6EA687F3DDC);
		}

		::System::Object* ValidateAtomicValue(::System::Object* EC1EDEDAC434291E, ::System::Xml::Schema::XmlSchemaSimpleType*& EAC8BF4E2AE4A44A)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Object*, ::System::Xml::Schema::XmlSchemaSimpleType*&))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_VALIDATEATOMICVALUE_OFFSET))(this, EC1EDEDAC434291E, EAC8BF4E2AE4A44A);
		}

		::System::Void Pop()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_POP_OFFSET))(this);
		}

		::System::Void SendValidationEvent_7(::System::String* A315CCB7B9A70099, ::System::String* F07B6055D5A1CF3E, ::System::Xml::Schema::XmlSeverityType AFD9CE1D62DED79A)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::Xml::Schema::XmlSeverityType))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_SENDVALIDATIONEVENT_7_OFFSET))(this, A315CCB7B9A70099, F07B6055D5A1CF3E, AFD9CE1D62DED79A);
		}

		::System::Void EndElementIdentityConstraints(::System::Object* B66D2F2499DA8699, ::System::String* E06E7B336355B5FF, ::System::Xml::Schema::XmlSchemaDatatype* EFC5211D673E8B5E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::String*, ::System::Xml::Schema::XmlSchemaDatatype*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_ENDELEMENTIDENTITYCONSTRAINTS_OFFSET))(this, B66D2F2499DA8699, E06E7B336355B5FF, EFC5211D673E8B5E);
		}

		::System::Void Initialize_1(::System::Xml::Schema::XmlSchemaObject* B6AB916935540A00)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaObject*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_INITIALIZE_1_OFFSET))(this, B6AB916935540A00);
		}

		::System::Void SetDtdSchemaInfo(::System::Xml::IDtdInfo* F3F74BA35788F004)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::IDtdInfo*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_SETDTDSCHEMAINFO_OFFSET))(this, F3F74BA35788F004);
		}

		::System::Xml::Schema::XmlSchemaElement* GetSubstitutionGroupHead(::System::Xml::XmlQualifiedName* E5FB7B2459A7C620)
		{
			return ((::System::Xml::Schema::XmlSchemaElement*(*)(::PVOID, ::System::Xml::XmlQualifiedName*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_GETSUBSTITUTIONGROUPHEAD_OFFSET))(this, E5FB7B2459A7C620);
		}

		::System::Void ThrowDeclNotFoundWarningOrError(::System::Boolean A9C5BF715E97441F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_THROWDECLNOTFOUNDWARNINGORERROR_OFFSET))(this, A9C5BF715E97441F);
		}

		::System::Object* CheckElementValue(::System::String* E06E7B336355B5FF)
		{
			return ((::System::Object*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_CHECKELEMENTVALUE_OFFSET))(this, E06E7B336355B5FF);
		}

		static ::System::Void ElementValidationError(::System::Xml::XmlQualifiedName* E72BDBB74FF9E4A2, ::System::Xml::Schema::ValidationState* EFF8DE3240CAF48C, ::System::Xml::Schema::ValidationEventHandler* B0374BEBE76495F2, ::System::Object* E2BC5F5CB3DD818F, ::System::String* EB25242E190BFA2B, ::System::Int32 B3A7001AB326BB84, ::System::Int32 B41855CD32862DB3, ::System::Xml::Schema::XmlSchemaSet* F3C6A6F48AD69050)
		{
			return ((::System::Void(*)(::System::Xml::XmlQualifiedName*, ::System::Xml::Schema::ValidationState*, ::System::Xml::Schema::ValidationEventHandler*, ::System::Object*, ::System::String*, ::System::Int32, ::System::Int32, ::System::Xml::Schema::XmlSchemaSet*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_ELEMENTVALIDATIONERROR_OFFSET))(E72BDBB74FF9E4A2, EFF8DE3240CAF48C, B0374BEBE76495F2, E2BC5F5CB3DD818F, EB25242E190BFA2B, B3A7001AB326BB84, B41855CD32862DB3, F3C6A6F48AD69050);
		}

		::System::Void add_ValidationEventHandler(::System::Xml::Schema::ValidationEventHandler* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::ValidationEventHandler*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_ADD_VALIDATIONEVENTHANDLER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Xml::Schema::XmlSchemaContentType get_CurrentContentType()
		{
			return ((::System::Xml::Schema::XmlSchemaContentType(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_GET_CURRENTCONTENTTYPE_OFFSET))(this);
		}

		::System::Void EndValidation()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_ENDVALIDATION_OFFSET))(this);
		}

		::System::Object* CheckAttributeValue(::System::Object* E195662459BB85EA, ::System::Xml::Schema::SchemaAttDef* B9814C9BBB035195)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Object*, ::System::Xml::Schema::SchemaAttDef*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_CHECKATTRIBUTEVALUE_OFFSET))(this, E195662459BB85EA, B9814C9BBB035195);
		}

		::System::Void set_LineInfoProvider(::System::Xml::IXmlLineInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::IXmlLineInfo*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_SET_LINEINFOPROVIDER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void CheckStateTransition(::System::Xml::Schema::ValidatorState E31C3A0067C8F301, ::System::String* F68944EED7D71C0F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::ValidatorState, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_CHECKSTATETRANSITION_OFFSET))(this, E31C3A0067C8F301, F68944EED7D71C0F);
		}

		::System::Void AttributeIdentityConstraints(::System::String* E72BDBB74FF9E4A2, ::System::String* B7F66932B715F69C, ::System::Object* E6305A864FEE47A4, ::System::String* F6D1814F27A46137, ::System::Xml::Schema::XmlSchemaDatatype* EFC5211D673E8B5E)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::Object*, ::System::String*, ::System::Xml::Schema::XmlSchemaDatatype*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_ATTRIBUTEIDENTITYCONSTRAINTS_OFFSET))(this, E72BDBB74FF9E4A2, B7F66932B715F69C, E6305A864FEE47A4, F6D1814F27A46137, EFC5211D673E8B5E);
		}

		::System::Void SendValidationEvent_8(::System::Xml::Schema::XmlSchemaException* E0AE31CDB5AC59D6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaException*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_SENDVALIDATIONEVENT_8_OFFSET))(this, E0AE31CDB5AC59D6);
		}

		::System::Void AddIdentityConstraints()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_ADDIDENTITYCONSTRAINTS_OFFSET))(this);
		}

		::System::Void ProcessTokenizedType(::System::Xml::XmlTokenizedType FEB5341D9BC80C9D, ::System::String* E72BDBB74FF9E4A2, ::System::Boolean BBD30DB52D31B3C9)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::XmlTokenizedType, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_PROCESSTOKENIZEDTYPE_OFFSET))(this, FEB5341D9BC80C9D, E72BDBB74FF9E4A2, BBD30DB52D31B3C9);
		}

		::System::Void AddXmlNamespaceSchema()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_ADDXMLNAMESPACESCHEMA_OFFSET))(this);
		}

		::System::Void CheckRequiredAttributes(::System::Xml::Schema::SchemaElementDecl* AA399C62B268642C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::SchemaElementDecl*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_CHECKREQUIREDATTRIBUTES_OFFSET))(this, AA399C62B268642C);
		}

		static ::System::String* PrintNames(::System::Collections::ArrayList* F42BD22B439C9AB7)
		{
			return ((::System::String*(*)(::System::Collections::ArrayList*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_PRINTNAMES_OFFSET))(F42BD22B439C9AB7);
		}

		::System::Void ValidateEndOfAttributes(::System::Xml::Schema::XmlSchemaInfo* B4DBABBC65D475ED)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaInfo*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_VALIDATEENDOFATTRIBUTES_OFFSET))(this, B4DBABBC65D475ED);
		}

		::System::Void Push(::System::Xml::XmlQualifiedName* EDD5FC7C0A8E2076)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::XmlQualifiedName*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_PUSH_OFFSET))(this, EDD5FC7C0A8E2076);
		}

		static ::System::String* PrintExpectedElements(::System::Collections::ArrayList* F42BD22B439C9AB7, ::System::Boolean F668330B10F55077)
		{
			return ((::System::String*(*)(::System::Collections::ArrayList*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_PRINTEXPECTEDELEMENTS_OFFSET))(F42BD22B439C9AB7, F668330B10F55077);
		}

		::System::Void SkipToEndElement(::System::Xml::Schema::XmlSchemaInfo* B4DBABBC65D475ED)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaInfo*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_SKIPTOENDELEMENT_OFFSET))(this, B4DBABBC65D475ED);
		}

		static ::System::String* BuildElementName_1(::System::String* FBB7F30DDE54DC56, ::System::String* B7F66932B715F69C)
		{
			return ((::System::String*(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_BUILDELEMENTNAME_1_OFFSET))(FBB7F30DDE54DC56, B7F66932B715F69C);
		}

		static ::System::Void EnumerateAny(::System::Text::StringBuilder* FFBFD5E0390522F2, ::System::String* B68E35D9EEDF9C17)
		{
			return ((::System::Void(*)(::System::Text::StringBuilder*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_ENUMERATEANY_OFFSET))(FFBFD5E0390522F2, B68E35D9EEDF9C17);
		}

		::System::Void GetUnspecifiedDefaultAttributes(::System::Collections::ArrayList* AC2E49FCE7B8A461, ::System::Boolean E59E21F30A1BD66E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::ArrayList*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_GETUNSPECIFIEDDEFAULTATTRIBUTES_OFFSET))(this, AC2E49FCE7B8A461, E59E21F30A1BD66E);
		}

		::System::Void ClearPSVI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_CLEARPSVI_OFFSET))(this);
		}

		::System::Void SendValidationEvent_9(::System::String* A315CCB7B9A70099, ::Il2CppArray<::System::String*>* B16B01AD73B7A9C7)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_SENDVALIDATIONEVENT_9_OFFSET))(this, A315CCB7B9A70099, B16B01AD73B7A9C7);
		}

		::System::Void ValidateWhitespace(::System::String* FB03E8B5FD9F3EBE, ::System::Xml::Schema::XmlValueGetter* BF3F0284FD0B34E3)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Xml::Schema::XmlValueGetter*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_VALIDATEWHITESPACE_OFFSET))(this, FB03E8B5FD9F3EBE, BF3F0284FD0B34E3);
		}

		::System::Void ProcessEntity(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_PROCESSENTITY_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::System::Void Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_INIT_OFFSET))(this);
		}

		::System::String* GetConcatenatedValue()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_GETCONCATENATEDVALUE_OFFSET))(this);
		}

		::System::Boolean get_HasSchema()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_GET_HASSCHEMA_OFFSET))(this);
		}

		::System::Void ValidateText_1(::System::String* FB03E8B5FD9F3EBE, ::System::Xml::Schema::XmlValueGetter* BF3F0284FD0B34E3)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Xml::Schema::XmlValueGetter*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_VALIDATETEXT_1_OFFSET))(this, FB03E8B5FD9F3EBE, BF3F0284FD0B34E3);
		}

		static ::System::Void PrintNamesWithNS(::System::Collections::ArrayList* F42BD22B439C9AB7, ::System::Text::StringBuilder* FFBFD5E0390522F2)
		{
			return ((::System::Void(*)(::System::Collections::ArrayList*, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_PRINTNAMESWITHNS_OFFSET))(F42BD22B439C9AB7, FFBFD5E0390522F2);
		}

		::System::Object* FindId(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Object*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_FINDID_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::System::Void ProcessSchemaLocations(::System::String* E007558BCBFB6290, ::System::String* AF813B5E4D01A791)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_PROCESSSCHEMALOCATIONS_OFFSET))(this, E007558BCBFB6290, AF813B5E4D01A791);
		}

		::System::Xml::Schema::XmlSchemaElement* GetSchemaElement()
		{
			return ((::System::Xml::Schema::XmlSchemaElement*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_GETSCHEMAELEMENT_OFFSET))(this);
		}

		::System::Object* ValidateAtomicValue_1(::System::String* E06E7B336355B5FF, ::System::Xml::Schema::XmlSchemaSimpleType*& EAC8BF4E2AE4A44A)
		{
			return ((::System::Object*(*)(::PVOID, ::System::String*, ::System::Xml::Schema::XmlSchemaSimpleType*&))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_VALIDATEATOMICVALUE_1_OFFSET))(this, E06E7B336355B5FF, EAC8BF4E2AE4A44A);
		}

		::System::Xml::Schema::SchemaElementDecl* CheckXsiTypeAndNil(::System::Xml::Schema::SchemaElementDecl* B9F2BCCFB9961214, ::System::String* B3DEF140524724D3, ::System::String* E7E9631E3B185480, ::System::Boolean& A9C5BF715E97441F)
		{
			return ((::System::Xml::Schema::SchemaElementDecl*(*)(::PVOID, ::System::Xml::Schema::SchemaElementDecl*, ::System::String*, ::System::String*, ::System::Boolean&))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_CHECKXSITYPEANDNIL_OFFSET))(this, B9F2BCCFB9961214, B3DEF140524724D3, E7E9631E3B185480, A9C5BF715E97441F);
		}

		::System::Xml::Schema::XmlSchemaSet* get_SchemaSet()
		{
			return ((::System::Xml::Schema::XmlSchemaSet*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_GET_SCHEMASET_OFFSET))(this);
		}

		::System::Xml::Schema::SchemaElementDecl* FastGetElementDecl(::System::Xml::XmlQualifiedName* EDD5FC7C0A8E2076, ::System::Object* BE06697397A5DF46)
		{
			return ((::System::Xml::Schema::SchemaElementDecl*(*)(::PVOID, ::System::Xml::XmlQualifiedName*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_FASTGETELEMENTDECL_OFFSET))(this, EDD5FC7C0A8E2076, BE06697397A5DF46);
		}

		::System::Boolean get_ProcessIdentityConstraints()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_GET_PROCESSIDENTITYCONSTRAINTS_OFFSET))(this);
		}

		::System::Object* ValidateEndElement(::System::Xml::Schema::XmlSchemaInfo* B4DBABBC65D475ED)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Xml::Schema::XmlSchemaInfo*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_VALIDATEENDELEMENT_OFFSET))(this, B4DBABBC65D475ED);
		}

		::System::Void AddSchema(::System::Xml::Schema::XmlSchema* F79046517D6578E5)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchema*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_ADDSCHEMA_OFFSET))(this, F79046517D6578E5);
		}

		static ::System::Void CompleteValidationError(::System::Xml::Schema::ValidationState* EFF8DE3240CAF48C, ::System::Xml::Schema::ValidationEventHandler* B0374BEBE76495F2, ::System::Object* E2BC5F5CB3DD818F, ::System::String* EB25242E190BFA2B, ::System::Int32 B3A7001AB326BB84, ::System::Int32 B41855CD32862DB3, ::System::Xml::Schema::XmlSchemaSet* F3C6A6F48AD69050)
		{
			return ((::System::Void(*)(::System::Xml::Schema::ValidationState*, ::System::Xml::Schema::ValidationEventHandler*, ::System::Object*, ::System::String*, ::System::Int32, ::System::Int32, ::System::Xml::Schema::XmlSchemaSet*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_COMPLETEVALIDATIONERROR_OFFSET))(EFF8DE3240CAF48C, B0374BEBE76495F2, E2BC5F5CB3DD818F, EB25242E190BFA2B, B3A7001AB326BB84, B41855CD32862DB3, F3C6A6F48AD69050);
		}

		::System::Void CheckElementProperties()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_CHECKELEMENTPROPERTIES_OFFSET))(this);
		}

		::System::Object* InternalValidateEndElement(::System::Xml::Schema::XmlSchemaInfo* B4DBABBC65D475ED, ::System::Object* B66D2F2499DA8699)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Xml::Schema::XmlSchemaInfo*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_INTERNALVALIDATEENDELEMENT_OFFSET))(this, B4DBABBC65D475ED, B66D2F2499DA8699);
		}

		::System::Void CheckTokenizedTypes(::System::Xml::Schema::XmlSchemaDatatype* E097D64B480FF95D, ::System::Object* B66D2F2499DA8699, ::System::Boolean BBD30DB52D31B3C9)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaDatatype*, ::System::Object*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_CHECKTOKENIZEDTYPES_OFFSET))(this, E097D64B480FF95D, B66D2F2499DA8699, BBD30DB52D31B3C9);
		}

		::System::Object* CheckMixedValueConstraint(::System::String* EAE89FB8413F21ED)
		{
			return ((::System::Object*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_CHECKMIXEDVALUECONSTRAINT_OFFSET))(this, EAE89FB8413F21ED);
		}

		::System::Boolean get_ProcessSchemaHints()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_GET_PROCESSSCHEMAHINTS_OFFSET))(this);
		}

		::System::Void remove_ValidationEventHandler(::System::Xml::Schema::ValidationEventHandler* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::ValidationEventHandler*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_REMOVE_VALIDATIONEVENTHANDLER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void SendValidationEvent_10(::System::String* A315CCB7B9A70099)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_SENDVALIDATIONEVENT_10_OFFSET))(this, A315CCB7B9A70099);
		}

		::System::Void ValidateWhitespace_1(::System::Xml::Schema::XmlValueGetter* EAE89FB8413F21ED)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlValueGetter*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_VALIDATEWHITESPACE_1_OFFSET))(this, EAE89FB8413F21ED);
		}

		::System::Void LoadSchema(::System::String* A5C4E8F89092F484, ::System::String* F5A00129B31EBC0C)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_LOADSCHEMA_OFFSET))(this, A5C4E8F89092F484, F5A00129B31EBC0C);
		}

		::System::Boolean get_ReportValidationWarnings()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_GET_REPORTVALIDATIONWARNINGS_OFFSET))(this);
		}

		::System::Void SaveTextValue(::System::Object* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATOR_SAVETEXTVALUE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
