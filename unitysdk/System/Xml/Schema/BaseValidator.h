#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Xml/Schema/XmlSeverityType.h"
#include "unitysdk/System/Xml/ValidationType.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { class Uri; }
namespace System::Text { class StringBuilder; }
namespace System::Xml { class IDtdInfo; }
namespace System::Xml { class IValidationEventHandling; }
namespace System::Xml { class PositionInfo; }
namespace System::Xml { class XmlNameTable; }
namespace System::Xml { class XmlQualifiedName; }
namespace System::Xml { class XmlResolver; }
namespace System::Xml { class XmlValidatingReaderImpl; }
namespace System::Xml::Schema { class SchemaInfo; }
namespace System::Xml::Schema { class SchemaNames; }
namespace System::Xml::Schema { class ValidationEventHandler; }
namespace System::Xml::Schema { class ValidationState; }
namespace System::Xml::Schema { class XmlSchemaCollection; }
namespace System::Xml::Schema { class XmlSchemaException; }

#define SYSTEM_XML_SCHEMA_BASEVALIDATOR_COMPLETEVALIDATION_OFFSET UNITYSDK_OFFSET(0x148E81D0)
#define SYSTEM_XML_SCHEMA_BASEVALIDATOR_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x148E93D0)
#define SYSTEM_XML_SCHEMA_BASEVALIDATOR_FINDID_OFFSET UNITYSDK_OFFSET(0x148E9160)
#define SYSTEM_XML_SCHEMA_BASEVALIDATOR_GET_BASEURI_OFFSET UNITYSDK_OFFSET(0x148E81C0)
#define SYSTEM_XML_SCHEMA_BASEVALIDATOR_GET_EVENTHANDLER_OFFSET UNITYSDK_OFFSET(0x148E99F0)
#define SYSTEM_XML_SCHEMA_BASEVALIDATOR_GET_NAMETABLE_OFFSET UNITYSDK_OFFSET(0x148E9750)
#define SYSTEM_XML_SCHEMA_BASEVALIDATOR_GET_POSITIONINFO_OFFSET UNITYSDK_OFFSET(0x148E9850)
#define SYSTEM_XML_SCHEMA_BASEVALIDATOR_GET_PRESERVEWHITESPACE_OFFSET UNITYSDK_OFFSET(0x148E9D70)
#define SYSTEM_XML_SCHEMA_BASEVALIDATOR_GET_READER_OFFSET UNITYSDK_OFFSET(0x148E85A0)
#define SYSTEM_XML_SCHEMA_BASEVALIDATOR_GET_SCHEMACOLLECTION_OFFSET UNITYSDK_OFFSET(0x148E9840)
#define SYSTEM_XML_SCHEMA_BASEVALIDATOR_GET_SCHEMAINFO_OFFSET UNITYSDK_OFFSET(0x148E8390)
#define SYSTEM_XML_SCHEMA_BASEVALIDATOR_GET_SCHEMANAMES_OFFSET UNITYSDK_OFFSET(0x148E9770)
#define SYSTEM_XML_SCHEMA_BASEVALIDATOR_GET_XMLRESOLVER_OFFSET UNITYSDK_OFFSET(0x148E9760)
#define SYSTEM_XML_SCHEMA_BASEVALIDATOR_PROCESSENTITY_1_OFFSET UNITYSDK_OFFSET(0x148E9D80)
#define SYSTEM_XML_SCHEMA_BASEVALIDATOR_PROCESSENTITY_OFFSET UNITYSDK_OFFSET(0x148E9170)
#define SYSTEM_XML_SCHEMA_BASEVALIDATOR_SAVETEXTVALUE_OFFSET UNITYSDK_OFFSET(0x148E90F0)
#define SYSTEM_XML_SCHEMA_BASEVALIDATOR_SENDVALIDATIONEVENT_1_OFFSET UNITYSDK_OFFSET(0x148E83A0)
#define SYSTEM_XML_SCHEMA_BASEVALIDATOR_SENDVALIDATIONEVENT_2_OFFSET UNITYSDK_OFFSET(0x148E82A0)
#define SYSTEM_XML_SCHEMA_BASEVALIDATOR_SENDVALIDATIONEVENT_3_OFFSET UNITYSDK_OFFSET(0x148E9AA0)
#define SYSTEM_XML_SCHEMA_BASEVALIDATOR_SENDVALIDATIONEVENT_4_OFFSET UNITYSDK_OFFSET(0x148E9AB0)
#define SYSTEM_XML_SCHEMA_BASEVALIDATOR_SENDVALIDATIONEVENT_5_OFFSET UNITYSDK_OFFSET(0x148E9FD0)
#define SYSTEM_XML_SCHEMA_BASEVALIDATOR_SENDVALIDATIONEVENT_6_OFFSET UNITYSDK_OFFSET(0x148E8920)
#define SYSTEM_XML_SCHEMA_BASEVALIDATOR_SENDVALIDATIONEVENT_OFFSET UNITYSDK_OFFSET(0x148E81E0)
#define SYSTEM_XML_SCHEMA_BASEVALIDATOR_SET_BASEURI_OFFSET UNITYSDK_OFFSET(0x148E9830)
#define SYSTEM_XML_SCHEMA_BASEVALIDATOR_SET_DTDINFO_OFFSET UNITYSDK_OFFSET(0x148E9CD0)
#define SYSTEM_XML_SCHEMA_BASEVALIDATOR_SET_XMLRESOLVER_OFFSET UNITYSDK_OFFSET(0x148E8380)
#define SYSTEM_XML_SCHEMA_BASEVALIDATOR_VALIDATETEXT_OFFSET UNITYSDK_OFFSET(0x148E85B0)
#define SYSTEM_XML_SCHEMA_BASEVALIDATOR_VALIDATEWHITESPACE_OFFSET UNITYSDK_OFFSET(0x148E9860)
#define SYSTEM_XML_SCHEMA_BASEVALIDATOR_VALIDATE_OFFSET UNITYSDK_OFFSET(0x148E9FC0)
#define SYSTEM_XML_SCHEMA_BASEVALIDATOR__CTOR_1_OFFSET UNITYSDK_OFFSET(0x148E95F0)
#define SYSTEM_XML_SCHEMA_BASEVALIDATOR__CTOR_OFFSET UNITYSDK_OFFSET(0x148E96F0)

namespace System::Xml::Schema
{
	inline static constexpr unsigned int BaseValidator_TypeDefinitionIndex = 51011;

	class BaseValidator : public ::System::Object
	{
	public:
		::System::Xml::XmlResolver* xmlResolver; // 0x10
		::System::Uri* baseUri; // 0x18
		::System::Xml::IValidationEventHandling* eventHandling; // 0x20
		::System::Xml::Schema::SchemaInfo* schemaInfo; // 0x28
		::System::Xml::Schema::XmlSchemaCollection* schemaCollection; // 0x30
		::System::String* textString; // 0x38
		::System::Text::StringBuilder* textValue; // 0x40
		::System::Xml::XmlQualifiedName* elementName; // 0x48
		::System::Xml::Schema::ValidationState* context; // 0x50
		::System::Xml::Schema::SchemaNames* schemaNames; // 0x58
		::System::Xml::PositionInfo* positionInfo; // 0x60
		::System::Xml::XmlNameTable* nameTable; // 0x68
		::System::Xml::XmlValidatingReaderImpl* reader; // 0x70
		::System::Boolean checkDatatype; // 0x78
		::System::Boolean hasSibling; // 0x79

		::System::Void _ctor(::System::Xml::Schema::BaseValidator* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::BaseValidator*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_BASEVALIDATOR__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1(::System::Xml::XmlValidatingReaderImpl* E7463CBF5EA2F720, ::System::Xml::Schema::XmlSchemaCollection* E220FE919DA1600E, ::System::Xml::IValidationEventHandling* E0CBDFD51CD50E0A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::XmlValidatingReaderImpl*, ::System::Xml::Schema::XmlSchemaCollection*, ::System::Xml::IValidationEventHandling*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_BASEVALIDATOR__CTOR_1_OFFSET))(this, E7463CBF5EA2F720, E220FE919DA1600E, E0CBDFD51CD50E0A);
		}

		::System::Uri* get_BaseUri()
		{
			return ((::System::Uri*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_BASEVALIDATOR_GET_BASEURI_OFFSET))(this);
		}

		::System::Void CompleteValidation()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_BASEVALIDATOR_COMPLETEVALIDATION_OFFSET))(this);
		}

		::System::Void SendValidationEvent(::System::Xml::Schema::XmlSchemaException* E0AE31CDB5AC59D6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaException*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_BASEVALIDATOR_SENDVALIDATIONEVENT_OFFSET))(this, E0AE31CDB5AC59D6);
		}

		::System::Void set_XmlResolver(::System::Xml::XmlResolver* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::XmlResolver*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_BASEVALIDATOR_SET_XMLRESOLVER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Xml::Schema::SchemaInfo* get_SchemaInfo()
		{
			return ((::System::Xml::Schema::SchemaInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_BASEVALIDATOR_GET_SCHEMAINFO_OFFSET))(this);
		}

		::System::Void SendValidationEvent_1(::System::String* A315CCB7B9A70099, ::Il2CppArray<::System::String*>* B16B01AD73B7A9C7)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_BASEVALIDATOR_SENDVALIDATIONEVENT_1_OFFSET))(this, A315CCB7B9A70099, B16B01AD73B7A9C7);
		}

		::System::Xml::XmlValidatingReaderImpl* get_Reader()
		{
			return ((::System::Xml::XmlValidatingReaderImpl*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_BASEVALIDATOR_GET_READER_OFFSET))(this);
		}

		::System::Void ValidateText()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_BASEVALIDATOR_VALIDATETEXT_OFFSET))(this);
		}

		::System::Void SendValidationEvent_2(::System::Xml::Schema::XmlSchemaException* E0AE31CDB5AC59D6, ::System::Xml::Schema::XmlSeverityType AFD9CE1D62DED79A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaException*, ::System::Xml::Schema::XmlSeverityType))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_BASEVALIDATOR_SENDVALIDATIONEVENT_2_OFFSET))(this, E0AE31CDB5AC59D6, AFD9CE1D62DED79A);
		}

		::System::Object* FindId(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Object*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_BASEVALIDATOR_FINDID_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		static ::System::Void ProcessEntity(::System::Xml::Schema::SchemaInfo* F0FBBB8C3C6AF89B, ::System::String* E72BDBB74FF9E4A2, ::System::Xml::IValidationEventHandling* E0CBDFD51CD50E0A, ::System::String* F292E264F20883B0, ::System::Int32 EB0DAE725B00DFBB, ::System::Int32 B97D5671456AD104)
		{
			return ((::System::Void(*)(::System::Xml::Schema::SchemaInfo*, ::System::String*, ::System::Xml::IValidationEventHandling*, ::System::String*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_BASEVALIDATOR_PROCESSENTITY_OFFSET))(F0FBBB8C3C6AF89B, E72BDBB74FF9E4A2, E0CBDFD51CD50E0A, F292E264F20883B0, EB0DAE725B00DFBB, B97D5671456AD104);
		}

		static ::System::Xml::Schema::BaseValidator* CreateInstance(::System::Xml::ValidationType E15C85593A8B79EA, ::System::Xml::XmlValidatingReaderImpl* E7463CBF5EA2F720, ::System::Xml::Schema::XmlSchemaCollection* E220FE919DA1600E, ::System::Xml::IValidationEventHandling* E0CBDFD51CD50E0A, ::System::Boolean EA4E5BC01772FC93)
		{
			return ((::System::Xml::Schema::BaseValidator*(*)(::System::Xml::ValidationType, ::System::Xml::XmlValidatingReaderImpl*, ::System::Xml::Schema::XmlSchemaCollection*, ::System::Xml::IValidationEventHandling*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_BASEVALIDATOR_CREATEINSTANCE_OFFSET))(E15C85593A8B79EA, E7463CBF5EA2F720, E220FE919DA1600E, E0CBDFD51CD50E0A, EA4E5BC01772FC93);
		}

		::System::Xml::XmlNameTable* get_NameTable()
		{
			return ((::System::Xml::XmlNameTable*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_BASEVALIDATOR_GET_NAMETABLE_OFFSET))(this);
		}

		::System::Xml::XmlResolver* get_XmlResolver()
		{
			return ((::System::Xml::XmlResolver*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_BASEVALIDATOR_GET_XMLRESOLVER_OFFSET))(this);
		}

		::System::Xml::Schema::SchemaNames* get_SchemaNames()
		{
			return ((::System::Xml::Schema::SchemaNames*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_BASEVALIDATOR_GET_SCHEMANAMES_OFFSET))(this);
		}

		::System::Void set_BaseUri(::System::Uri* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Uri*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_BASEVALIDATOR_SET_BASEURI_OFFSET))(this, E195662459BB85EA);
		}

		::System::Xml::Schema::XmlSchemaCollection* get_SchemaCollection()
		{
			return ((::System::Xml::Schema::XmlSchemaCollection*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_BASEVALIDATOR_GET_SCHEMACOLLECTION_OFFSET))(this);
		}

		::System::Xml::PositionInfo* get_PositionInfo()
		{
			return ((::System::Xml::PositionInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_BASEVALIDATOR_GET_POSITIONINFO_OFFSET))(this);
		}

		::System::Void ValidateWhitespace()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_BASEVALIDATOR_VALIDATEWHITESPACE_OFFSET))(this);
		}

		::System::Xml::Schema::ValidationEventHandler* get_EventHandler()
		{
			return ((::System::Xml::Schema::ValidationEventHandler*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_BASEVALIDATOR_GET_EVENTHANDLER_OFFSET))(this);
		}

		::System::Void SendValidationEvent_3(::System::String* A315CCB7B9A70099)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_BASEVALIDATOR_SENDVALIDATIONEVENT_3_OFFSET))(this, A315CCB7B9A70099);
		}

		::System::Void SendValidationEvent_4(::System::String* A315CCB7B9A70099, ::Il2CppArray<::System::String*>* B16B01AD73B7A9C7, ::System::Xml::Schema::XmlSeverityType AFD9CE1D62DED79A)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::Il2CppArray<::System::String*>*, ::System::Xml::Schema::XmlSeverityType))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_BASEVALIDATOR_SENDVALIDATIONEVENT_4_OFFSET))(this, A315CCB7B9A70099, B16B01AD73B7A9C7, AFD9CE1D62DED79A);
		}

		::System::Void set_DtdInfo(::System::Xml::IDtdInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::IDtdInfo*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_BASEVALIDATOR_SET_DTDINFO_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_PreserveWhitespace()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_BASEVALIDATOR_GET_PRESERVEWHITESPACE_OFFSET))(this);
		}

		::System::Void SaveTextValue(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_BASEVALIDATOR_SAVETEXTVALUE_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void ProcessEntity_1(::System::Xml::Schema::SchemaInfo* F0FBBB8C3C6AF89B, ::System::String* E72BDBB74FF9E4A2, ::System::Object* E2BC5F5CB3DD818F, ::System::Xml::Schema::ValidationEventHandler* FA4FF5BB8873A4D5, ::System::String* BFCF64BF53B12744, ::System::Int32 EB0DAE725B00DFBB, ::System::Int32 B97D5671456AD104)
		{
			return ((::System::Void(*)(::System::Xml::Schema::SchemaInfo*, ::System::String*, ::System::Object*, ::System::Xml::Schema::ValidationEventHandler*, ::System::String*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_BASEVALIDATOR_PROCESSENTITY_1_OFFSET))(F0FBBB8C3C6AF89B, E72BDBB74FF9E4A2, E2BC5F5CB3DD818F, FA4FF5BB8873A4D5, BFCF64BF53B12744, EB0DAE725B00DFBB, B97D5671456AD104);
		}

		::System::Void Validate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_BASEVALIDATOR_VALIDATE_OFFSET))(this);
		}

		::System::Void SendValidationEvent_5(::System::String* A315CCB7B9A70099, ::System::String* F07B6055D5A1CF3E, ::System::Xml::Schema::XmlSeverityType AFD9CE1D62DED79A)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::Xml::Schema::XmlSeverityType))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_BASEVALIDATOR_SENDVALIDATIONEVENT_5_OFFSET))(this, A315CCB7B9A70099, F07B6055D5A1CF3E, AFD9CE1D62DED79A);
		}

		::System::Void SendValidationEvent_6(::System::String* A315CCB7B9A70099, ::System::String* EE977A3E50412A09)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_BASEVALIDATOR_SENDVALIDATIONEVENT_6_OFFSET))(this, A315CCB7B9A70099, EE977A3E50412A09);
		}
	};
}
