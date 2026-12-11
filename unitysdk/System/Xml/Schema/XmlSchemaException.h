#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/SystemException.h"
#include "unitysdk/System/Runtime/Serialization/StreamingContext.h"

namespace System { class Exception; }
namespace System { class String; }
namespace System::Runtime::Serialization { class SerializationInfo; }
namespace System::Xml::Schema { class XmlSchemaObject; }

#define SYSTEM_XML_SCHEMA_XMLSCHEMAEXCEPTION_CREATEMESSAGE_OFFSET UNITYSDK_OFFSET(0x1496DB40)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAEXCEPTION_GETOBJECTDATA_OFFSET UNITYSDK_OFFSET(0x1496D070)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAEXCEPTION_GET_ARGS_OFFSET UNITYSDK_OFFSET(0x1496DF40)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAEXCEPTION_GET_GETRES_OFFSET UNITYSDK_OFFSET(0x1496D5F0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAEXCEPTION_GET_LINENUMBER_OFFSET UNITYSDK_OFFSET(0x1496DE20)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAEXCEPTION_GET_LINEPOSITION_OFFSET UNITYSDK_OFFSET(0x1496D280)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAEXCEPTION_GET_MESSAGE_OFFSET UNITYSDK_OFFSET(0x1496DD20)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAEXCEPTION_GET_SOURCESCHEMAOBJECT_OFFSET UNITYSDK_OFFSET(0x1496DD40)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAEXCEPTION_GET_SOURCEURI_OFFSET UNITYSDK_OFFSET(0x1496DE10)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAEXCEPTION_SETSCHEMAOBJECT_OFFSET UNITYSDK_OFFSET(0x1496D5A0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAEXCEPTION_SETSOURCE_1_OFFSET UNITYSDK_OFFSET(0x14945CA0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAEXCEPTION_SETSOURCE_OFFSET UNITYSDK_OFFSET(0x1496D050)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAEXCEPTION__CTOR_10_OFFSET UNITYSDK_OFFSET(0x1496D5D0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAEXCEPTION__CTOR_11_OFFSET UNITYSDK_OFFSET(0x149454E0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAEXCEPTION__CTOR_12_OFFSET UNITYSDK_OFFSET(0x14953F90)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAEXCEPTION__CTOR_13_OFFSET UNITYSDK_OFFSET(0x1496DE30)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAEXCEPTION__CTOR_1_OFFSET UNITYSDK_OFFSET(0x1496D4A0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAEXCEPTION__CTOR_2_OFFSET UNITYSDK_OFFSET(0x1496D4C0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAEXCEPTION__CTOR_3_OFFSET UNITYSDK_OFFSET(0x1496D5B0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAEXCEPTION__CTOR_4_OFFSET UNITYSDK_OFFSET(0x1496D600)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAEXCEPTION__CTOR_5_OFFSET UNITYSDK_OFFSET(0x1496DC80)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAEXCEPTION__CTOR_6_OFFSET UNITYSDK_OFFSET(0x149446A0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAEXCEPTION__CTOR_7_OFFSET UNITYSDK_OFFSET(0x1496DD50)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAEXCEPTION__CTOR_8_OFFSET UNITYSDK_OFFSET(0x1496D3D0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAEXCEPTION__CTOR_9_OFFSET UNITYSDK_OFFSET(0x14958530)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAEXCEPTION__CTOR_OFFSET UNITYSDK_OFFSET(0x1496D290)

namespace System::Xml::Schema
{
	inline static constexpr unsigned int XmlSchemaException_TypeDefinitionIndex = 51136;

	class XmlSchemaException : public ::System::SystemException
	{
	public:
		::System::String* sourceUri; // 0x90
		::System::String* res; // 0x98
		::System::Xml::Schema::XmlSchemaObject* sourceSchemaObject; // 0xA0
		::Il2CppArray<::System::String*>* args; // 0xA8
		::System::String* message; // 0xB0
		::System::Int32 linePosition; // 0xB8
		::System::Int32 lineNumber; // 0xBC

		::System::Void _ctor(::System::String* E4F2DCCA5EBA2BCF, ::System::Exception* BA89C783CA024668, ::System::Int32 EB0DAE725B00DFBB, ::System::Int32 B97D5671456AD104)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Exception*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAEXCEPTION__CTOR_OFFSET))(this, E4F2DCCA5EBA2BCF, BA89C783CA024668, EB0DAE725B00DFBB, B97D5671456AD104);
		}

		::System::Void _ctor_1(::System::String* E4F2DCCA5EBA2BCF, ::System::Exception* BA89C783CA024668)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Exception*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAEXCEPTION__CTOR_1_OFFSET))(this, E4F2DCCA5EBA2BCF, BA89C783CA024668);
		}

		::System::Void _ctor_2(::System::String* F60224A0BF10C6B4, ::Il2CppArray<::System::String*>* B16B01AD73B7A9C7, ::System::Xml::Schema::XmlSchemaObject* FF234AD3F764F6AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::Il2CppArray<::System::String*>*, ::System::Xml::Schema::XmlSchemaObject*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAEXCEPTION__CTOR_2_OFFSET))(this, F60224A0BF10C6B4, B16B01AD73B7A9C7, FF234AD3F764F6AB);
		}

		::System::Void _ctor_3()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAEXCEPTION__CTOR_3_OFFSET))(this);
		}

		::System::Void _ctor_4(::System::Runtime::Serialization::SerializationInfo* B3024CD6CFE45067, ::System::Runtime::Serialization::StreamingContext EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAEXCEPTION__CTOR_4_OFFSET))(this, B3024CD6CFE45067, EFF8DE3240CAF48C);
		}

		::System::Void _ctor_5(::System::String* F60224A0BF10C6B4, ::Il2CppArray<::System::String*>* B16B01AD73B7A9C7)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAEXCEPTION__CTOR_5_OFFSET))(this, F60224A0BF10C6B4, B16B01AD73B7A9C7);
		}

		::System::Void _ctor_6(::System::String* F60224A0BF10C6B4, ::System::String* EE977A3E50412A09, ::System::Xml::Schema::XmlSchemaObject* FF234AD3F764F6AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::Xml::Schema::XmlSchemaObject*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAEXCEPTION__CTOR_6_OFFSET))(this, F60224A0BF10C6B4, EE977A3E50412A09, FF234AD3F764F6AB);
		}

		::System::Void _ctor_7(::System::String* F60224A0BF10C6B4, ::Il2CppArray<::System::String*>* B16B01AD73B7A9C7, ::System::String* EB25242E190BFA2B, ::System::Int32 EB0DAE725B00DFBB, ::System::Int32 B97D5671456AD104)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::Il2CppArray<::System::String*>*, ::System::String*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAEXCEPTION__CTOR_7_OFFSET))(this, F60224A0BF10C6B4, B16B01AD73B7A9C7, EB25242E190BFA2B, EB0DAE725B00DFBB, B97D5671456AD104);
		}

		::System::Void _ctor_8(::System::String* F60224A0BF10C6B4, ::Il2CppArray<::System::String*>* B16B01AD73B7A9C7, ::System::Exception* BA89C783CA024668, ::System::String* EB25242E190BFA2B, ::System::Int32 EB0DAE725B00DFBB, ::System::Int32 B97D5671456AD104, ::System::Xml::Schema::XmlSchemaObject* FF234AD3F764F6AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::Il2CppArray<::System::String*>*, ::System::Exception*, ::System::String*, ::System::Int32, ::System::Int32, ::System::Xml::Schema::XmlSchemaObject*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAEXCEPTION__CTOR_8_OFFSET))(this, F60224A0BF10C6B4, B16B01AD73B7A9C7, BA89C783CA024668, EB25242E190BFA2B, EB0DAE725B00DFBB, B97D5671456AD104, FF234AD3F764F6AB);
		}

		::System::Void _ctor_9(::System::String* F60224A0BF10C6B4, ::System::String* EE977A3E50412A09)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAEXCEPTION__CTOR_9_OFFSET))(this, F60224A0BF10C6B4, EE977A3E50412A09);
		}

		::System::Void _ctor_10(::System::String* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAEXCEPTION__CTOR_10_OFFSET))(this, E4F2DCCA5EBA2BCF);
		}

		::System::Void _ctor_11(::System::String* F60224A0BF10C6B4, ::System::Xml::Schema::XmlSchemaObject* FF234AD3F764F6AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Xml::Schema::XmlSchemaObject*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAEXCEPTION__CTOR_11_OFFSET))(this, F60224A0BF10C6B4, FF234AD3F764F6AB);
		}

		::System::Void _ctor_12(::System::String* F60224A0BF10C6B4, ::System::String* EB25242E190BFA2B, ::System::Int32 EB0DAE725B00DFBB, ::System::Int32 B97D5671456AD104)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAEXCEPTION__CTOR_12_OFFSET))(this, F60224A0BF10C6B4, EB25242E190BFA2B, EB0DAE725B00DFBB, B97D5671456AD104);
		}

		::System::Void _ctor_13(::System::String* F60224A0BF10C6B4, ::System::String* EE977A3E50412A09, ::System::String* EB25242E190BFA2B, ::System::Int32 EB0DAE725B00DFBB, ::System::Int32 B97D5671456AD104)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAEXCEPTION__CTOR_13_OFFSET))(this, F60224A0BF10C6B4, EE977A3E50412A09, EB25242E190BFA2B, EB0DAE725B00DFBB, B97D5671456AD104);
		}

		::System::Void SetSource(::System::String* EB25242E190BFA2B, ::System::Int32 EB0DAE725B00DFBB, ::System::Int32 B97D5671456AD104)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAEXCEPTION_SETSOURCE_OFFSET))(this, EB25242E190BFA2B, EB0DAE725B00DFBB, B97D5671456AD104);
		}

		::System::Void GetObjectData(::System::Runtime::Serialization::SerializationInfo* B3024CD6CFE45067, ::System::Runtime::Serialization::StreamingContext EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAEXCEPTION_GETOBJECTDATA_OFFSET))(this, B3024CD6CFE45067, EFF8DE3240CAF48C);
		}

		::System::Int32 get_LinePosition()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAEXCEPTION_GET_LINEPOSITION_OFFSET))(this);
		}

		::System::Void SetSchemaObject(::System::Xml::Schema::XmlSchemaObject* FF234AD3F764F6AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaObject*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAEXCEPTION_SETSCHEMAOBJECT_OFFSET))(this, FF234AD3F764F6AB);
		}

		::System::String* get_GetRes()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAEXCEPTION_GET_GETRES_OFFSET))(this);
		}

		static ::System::String* CreateMessage(::System::String* F60224A0BF10C6B4, ::Il2CppArray<::System::String*>* B16B01AD73B7A9C7)
		{
			return ((::System::String*(*)(::System::String*, ::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAEXCEPTION_CREATEMESSAGE_OFFSET))(F60224A0BF10C6B4, B16B01AD73B7A9C7);
		}

		::System::String* get_Message()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAEXCEPTION_GET_MESSAGE_OFFSET))(this);
		}

		::System::Xml::Schema::XmlSchemaObject* get_SourceSchemaObject()
		{
			return ((::System::Xml::Schema::XmlSchemaObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAEXCEPTION_GET_SOURCESCHEMAOBJECT_OFFSET))(this);
		}

		::System::Void SetSource_1(::System::Xml::Schema::XmlSchemaObject* FF234AD3F764F6AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaObject*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAEXCEPTION_SETSOURCE_1_OFFSET))(this, FF234AD3F764F6AB);
		}

		::System::String* get_SourceUri()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAEXCEPTION_GET_SOURCEURI_OFFSET))(this);
		}

		::System::Int32 get_LineNumber()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAEXCEPTION_GET_LINENUMBER_OFFSET))(this);
		}

		::Il2CppArray<::System::String*>* get_Args()
		{
			return ((::Il2CppArray<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAEXCEPTION_GET_ARGS_OFFSET))(this);
		}
	};
}
