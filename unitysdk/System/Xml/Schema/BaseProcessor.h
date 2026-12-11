#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Xml/Schema/XmlSeverityType.h"
#include "unitysdk/System/Object.h"

namespace System { class Exception; }
namespace System { class String; }
namespace System::Xml { class XmlNameTable; }
namespace System::Xml { class XmlQualifiedName; }
namespace System::Xml::Schema { class SchemaNames; }
namespace System::Xml::Schema { class ValidationEventHandler; }
namespace System::Xml::Schema { class XmlSchemaCompilationSettings; }
namespace System::Xml::Schema { class XmlSchemaException; }
namespace System::Xml::Schema { class XmlSchemaObject; }
namespace System::Xml::Schema { class XmlSchemaObjectTable; }

#define SYSTEM_XML_SCHEMA_BASEPROCESSOR_ADDTOTABLE_OFFSET UNITYSDK_OFFSET(0x148ECC90)
#define SYSTEM_XML_SCHEMA_BASEPROCESSOR_GET_COMPILATIONSETTINGS_OFFSET UNITYSDK_OFFSET(0x14908B00)
#define SYSTEM_XML_SCHEMA_BASEPROCESSOR_GET_EVENTHANDLER_OFFSET UNITYSDK_OFFSET(0x14908B10)
#define SYSTEM_XML_SCHEMA_BASEPROCESSOR_GET_HASERRORS_OFFSET UNITYSDK_OFFSET(0x148F5F90)
#define SYSTEM_XML_SCHEMA_BASEPROCESSOR_GET_NAMETABLE_OFFSET UNITYSDK_OFFSET(0x14908910)
#define SYSTEM_XML_SCHEMA_BASEPROCESSOR_GET_SCHEMANAMES_OFFSET UNITYSDK_OFFSET(0x148F7B40)
#define SYSTEM_XML_SCHEMA_BASEPROCESSOR_ISVALIDATTRIBUTEGROUPREDEFINE_OFFSET UNITYSDK_OFFSET(0x14908690)
#define SYSTEM_XML_SCHEMA_BASEPROCESSOR_ISVALIDGROUPREDEFINE_OFFSET UNITYSDK_OFFSET(0x149085A0)
#define SYSTEM_XML_SCHEMA_BASEPROCESSOR_ISVALIDTYPEREDEFINE_OFFSET UNITYSDK_OFFSET(0x14908820)
#define SYSTEM_XML_SCHEMA_BASEPROCESSOR_SENDVALIDATIONEVENTNOTHROW_OFFSET UNITYSDK_OFFSET(0x149089D0)
#define SYSTEM_XML_SCHEMA_BASEPROCESSOR_SENDVALIDATIONEVENT_1_OFFSET UNITYSDK_OFFSET(0x148F7BB0)
#define SYSTEM_XML_SCHEMA_BASEPROCESSOR_SENDVALIDATIONEVENT_2_OFFSET UNITYSDK_OFFSET(0x148ECAF0)
#define SYSTEM_XML_SCHEMA_BASEPROCESSOR_SENDVALIDATIONEVENT_3_OFFSET UNITYSDK_OFFSET(0x148F7A90)
#define SYSTEM_XML_SCHEMA_BASEPROCESSOR_SENDVALIDATIONEVENT_4_OFFSET UNITYSDK_OFFSET(0x148EC580)
#define SYSTEM_XML_SCHEMA_BASEPROCESSOR_SENDVALIDATIONEVENT_5_OFFSET UNITYSDK_OFFSET(0x148ED1B0)
#define SYSTEM_XML_SCHEMA_BASEPROCESSOR_SENDVALIDATIONEVENT_6_OFFSET UNITYSDK_OFFSET(0x148F1A50)
#define SYSTEM_XML_SCHEMA_BASEPROCESSOR_SENDVALIDATIONEVENT_7_OFFSET UNITYSDK_OFFSET(0x14908A70)
#define SYSTEM_XML_SCHEMA_BASEPROCESSOR_SENDVALIDATIONEVENT_8_OFFSET UNITYSDK_OFFSET(0x148F13E0)
#define SYSTEM_XML_SCHEMA_BASEPROCESSOR_SENDVALIDATIONEVENT_OFFSET UNITYSDK_OFFSET(0x148EFAE0)
#define SYSTEM_XML_SCHEMA_BASEPROCESSOR__CTOR_1_OFFSET UNITYSDK_OFFSET(0x148F6130)
#define SYSTEM_XML_SCHEMA_BASEPROCESSOR__CTOR_OFFSET UNITYSDK_OFFSET(0x14908920)

namespace System::Xml::Schema
{
	inline static constexpr unsigned int BaseProcessor_TypeDefinitionIndex = 51037;

	class BaseProcessor : public ::System::Object
	{
	public:
		::System::String* NsXml; // 0x10
		::System::Xml::Schema::ValidationEventHandler* eventHandler; // 0x18
		::System::Xml::Schema::XmlSchemaCompilationSettings* compilationSettings; // 0x20
		::System::Xml::XmlNameTable* nameTable; // 0x28
		::System::Xml::Schema::SchemaNames* schemaNames; // 0x30
		::System::Int32 errorCount; // 0x38

		::System::Void _ctor(::System::Xml::XmlNameTable* E3D75CFDD3920034, ::System::Xml::Schema::SchemaNames* E29A93BA834428E0, ::System::Xml::Schema::ValidationEventHandler* B0374BEBE76495F2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::XmlNameTable*, ::System::Xml::Schema::SchemaNames*, ::System::Xml::Schema::ValidationEventHandler*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_BASEPROCESSOR__CTOR_OFFSET))(this, E3D75CFDD3920034, E29A93BA834428E0, B0374BEBE76495F2);
		}

		::System::Void _ctor_1(::System::Xml::XmlNameTable* E3D75CFDD3920034, ::System::Xml::Schema::SchemaNames* E29A93BA834428E0, ::System::Xml::Schema::ValidationEventHandler* B0374BEBE76495F2, ::System::Xml::Schema::XmlSchemaCompilationSettings* B9659F60004B91F2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::XmlNameTable*, ::System::Xml::Schema::SchemaNames*, ::System::Xml::Schema::ValidationEventHandler*, ::System::Xml::Schema::XmlSchemaCompilationSettings*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_BASEPROCESSOR__CTOR_1_OFFSET))(this, E3D75CFDD3920034, E29A93BA834428E0, B0374BEBE76495F2, B9659F60004B91F2);
		}

		::System::Boolean IsValidGroupRedefine(::System::Xml::Schema::XmlSchemaObject* F438EEFE68CB654C, ::System::Xml::Schema::XmlSchemaObject* BFADF3D8BE4A3DE6, ::System::Xml::Schema::XmlSchemaObjectTable* BD91A5D348640D30)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Xml::Schema::XmlSchemaObject*, ::System::Xml::Schema::XmlSchemaObject*, ::System::Xml::Schema::XmlSchemaObjectTable*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_BASEPROCESSOR_ISVALIDGROUPREDEFINE_OFFSET))(this, F438EEFE68CB654C, BFADF3D8BE4A3DE6, BD91A5D348640D30);
		}

		::System::Void AddToTable(::System::Xml::Schema::XmlSchemaObjectTable* BD91A5D348640D30, ::System::Xml::XmlQualifiedName* FC69DED3F6ABE1E6, ::System::Xml::Schema::XmlSchemaObject* BFADF3D8BE4A3DE6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaObjectTable*, ::System::Xml::XmlQualifiedName*, ::System::Xml::Schema::XmlSchemaObject*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_BASEPROCESSOR_ADDTOTABLE_OFFSET))(this, BD91A5D348640D30, FC69DED3F6ABE1E6, BFADF3D8BE4A3DE6);
		}

		::System::Void SendValidationEvent(::System::String* A315CCB7B9A70099, ::System::String* F07B6055D5A1CF3E, ::System::Xml::Schema::XmlSchemaObject* FF234AD3F764F6AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::Xml::Schema::XmlSchemaObject*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_BASEPROCESSOR_SENDVALIDATIONEVENT_OFFSET))(this, A315CCB7B9A70099, F07B6055D5A1CF3E, FF234AD3F764F6AB);
		}

		::System::Void SendValidationEvent_1(::System::String* A315CCB7B9A70099, ::System::String* ED22A5C2179E0939, ::System::String* AEF18E56A4A76918, ::System::String* EB25242E190BFA2B, ::System::Int32 EB0DAE725B00DFBB, ::System::Int32 B97D5671456AD104)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_BASEPROCESSOR_SENDVALIDATIONEVENT_1_OFFSET))(this, A315CCB7B9A70099, ED22A5C2179E0939, AEF18E56A4A76918, EB25242E190BFA2B, EB0DAE725B00DFBB, B97D5671456AD104);
		}

		::System::Boolean IsValidAttributeGroupRedefine(::System::Xml::Schema::XmlSchemaObject* F438EEFE68CB654C, ::System::Xml::Schema::XmlSchemaObject* BFADF3D8BE4A3DE6, ::System::Xml::Schema::XmlSchemaObjectTable* BD91A5D348640D30)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Xml::Schema::XmlSchemaObject*, ::System::Xml::Schema::XmlSchemaObject*, ::System::Xml::Schema::XmlSchemaObjectTable*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_BASEPROCESSOR_ISVALIDATTRIBUTEGROUPREDEFINE_OFFSET))(this, F438EEFE68CB654C, BFADF3D8BE4A3DE6, BD91A5D348640D30);
		}

		::System::Void SendValidationEvent_2(::System::String* A315CCB7B9A70099, ::System::Xml::Schema::XmlSchemaObject* FF234AD3F764F6AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Xml::Schema::XmlSchemaObject*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_BASEPROCESSOR_SENDVALIDATIONEVENT_2_OFFSET))(this, A315CCB7B9A70099, FF234AD3F764F6AB);
		}

		::System::Boolean IsValidTypeRedefine(::System::Xml::Schema::XmlSchemaObject* F438EEFE68CB654C, ::System::Xml::Schema::XmlSchemaObject* BFADF3D8BE4A3DE6, ::System::Xml::Schema::XmlSchemaObjectTable* BD91A5D348640D30)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Xml::Schema::XmlSchemaObject*, ::System::Xml::Schema::XmlSchemaObject*, ::System::Xml::Schema::XmlSchemaObjectTable*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_BASEPROCESSOR_ISVALIDTYPEREDEFINE_OFFSET))(this, F438EEFE68CB654C, BFADF3D8BE4A3DE6, BD91A5D348640D30);
		}

		::System::Xml::XmlNameTable* get_NameTable()
		{
			return ((::System::Xml::XmlNameTable*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_BASEPROCESSOR_GET_NAMETABLE_OFFSET))(this);
		}

		::System::Void SendValidationEvent_3(::System::Xml::Schema::XmlSchemaException* E0AE31CDB5AC59D6, ::System::Xml::Schema::XmlSeverityType AFD9CE1D62DED79A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaException*, ::System::Xml::Schema::XmlSeverityType))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_BASEPROCESSOR_SENDVALIDATIONEVENT_3_OFFSET))(this, E0AE31CDB5AC59D6, AFD9CE1D62DED79A);
		}

		::System::Void SendValidationEvent_4(::System::String* A315CCB7B9A70099, ::System::Xml::Schema::XmlSchemaObject* FF234AD3F764F6AB, ::System::Xml::Schema::XmlSeverityType AFD9CE1D62DED79A)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Xml::Schema::XmlSchemaObject*, ::System::Xml::Schema::XmlSeverityType))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_BASEPROCESSOR_SENDVALIDATIONEVENT_4_OFFSET))(this, A315CCB7B9A70099, FF234AD3F764F6AB, AFD9CE1D62DED79A);
		}

		::System::Xml::Schema::SchemaNames* get_SchemaNames()
		{
			return ((::System::Xml::Schema::SchemaNames*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_BASEPROCESSOR_GET_SCHEMANAMES_OFFSET))(this);
		}

		::System::Void SendValidationEvent_5(::System::String* A315CCB7B9A70099, ::System::String* ED22A5C2179E0939, ::System::String* AEF18E56A4A76918, ::System::Xml::Schema::XmlSchemaObject* FF234AD3F764F6AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::System::Xml::Schema::XmlSchemaObject*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_BASEPROCESSOR_SENDVALIDATIONEVENT_5_OFFSET))(this, A315CCB7B9A70099, ED22A5C2179E0939, AEF18E56A4A76918, FF234AD3F764F6AB);
		}

		::System::Void SendValidationEvent_6(::System::String* A315CCB7B9A70099, ::System::String* F07B6055D5A1CF3E, ::System::Xml::Schema::XmlSchemaObject* FF234AD3F764F6AB, ::System::Xml::Schema::XmlSeverityType AFD9CE1D62DED79A)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::Xml::Schema::XmlSchemaObject*, ::System::Xml::Schema::XmlSeverityType))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_BASEPROCESSOR_SENDVALIDATIONEVENT_6_OFFSET))(this, A315CCB7B9A70099, F07B6055D5A1CF3E, FF234AD3F764F6AB, AFD9CE1D62DED79A);
		}

		::System::Boolean get_HasErrors()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_BASEPROCESSOR_GET_HASERRORS_OFFSET))(this);
		}

		::System::Void SendValidationEventNoThrow(::System::Xml::Schema::XmlSchemaException* E0AE31CDB5AC59D6, ::System::Xml::Schema::XmlSeverityType AFD9CE1D62DED79A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaException*, ::System::Xml::Schema::XmlSeverityType))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_BASEPROCESSOR_SENDVALIDATIONEVENTNOTHROW_OFFSET))(this, E0AE31CDB5AC59D6, AFD9CE1D62DED79A);
		}

		::System::Void SendValidationEvent_7(::System::Xml::Schema::XmlSchemaException* E0AE31CDB5AC59D6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaException*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_BASEPROCESSOR_SENDVALIDATIONEVENT_7_OFFSET))(this, E0AE31CDB5AC59D6);
		}

		::System::Xml::Schema::XmlSchemaCompilationSettings* get_CompilationSettings()
		{
			return ((::System::Xml::Schema::XmlSchemaCompilationSettings*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_BASEPROCESSOR_GET_COMPILATIONSETTINGS_OFFSET))(this);
		}

		::System::Void SendValidationEvent_8(::System::String* A315CCB7B9A70099, ::Il2CppArray<::System::String*>* B16B01AD73B7A9C7, ::System::Exception* BA89C783CA024668, ::System::Xml::Schema::XmlSchemaObject* FF234AD3F764F6AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::Il2CppArray<::System::String*>*, ::System::Exception*, ::System::Xml::Schema::XmlSchemaObject*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_BASEPROCESSOR_SENDVALIDATIONEVENT_8_OFFSET))(this, A315CCB7B9A70099, B16B01AD73B7A9C7, BA89C783CA024668, FF234AD3F764F6AB);
		}

		::System::Xml::Schema::ValidationEventHandler* get_EventHandler()
		{
			return ((::System::Xml::Schema::ValidationEventHandler*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_BASEPROCESSOR_GET_EVENTHANDLER_OFFSET))(this);
		}
	};
}
