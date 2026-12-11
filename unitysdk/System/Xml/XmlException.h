#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/SystemException.h"
#include "unitysdk/System/Runtime/Serialization/StreamingContext.h"

namespace System { class Exception; }
namespace System { class String; }
namespace System::Runtime::Serialization { class SerializationInfo; }
namespace System::Xml { class IXmlLineInfo; }

#define SYSTEM_XML_XMLEXCEPTION_BUILDCHAREXCEPTIONARGS_1_OFFSET UNITYSDK_OFFSET(0x1496BA80)
#define SYSTEM_XML_XMLEXCEPTION_BUILDCHAREXCEPTIONARGS_2_OFFSET UNITYSDK_OFFSET(0x1496B800)
#define SYSTEM_XML_XMLEXCEPTION_BUILDCHAREXCEPTIONARGS_OFFSET UNITYSDK_OFFSET(0x1496B7B0)
#define SYSTEM_XML_XMLEXCEPTION_CREATEMESSAGE_OFFSET UNITYSDK_OFFSET(0x1496AE10)
#define SYSTEM_XML_XMLEXCEPTION_FORMATUSERMESSAGE_OFFSET UNITYSDK_OFFSET(0x1496B510)
#define SYSTEM_XML_XMLEXCEPTION_GETOBJECTDATA_OFFSET UNITYSDK_OFFSET(0x1496B1D0)
#define SYSTEM_XML_XMLEXCEPTION_GET_LINENUMBER_OFFSET UNITYSDK_OFFSET(0x1496B7A0)
#define SYSTEM_XML_XMLEXCEPTION_GET_LINEPOSITION_OFFSET UNITYSDK_OFFSET(0x1496BE90)
#define SYSTEM_XML_XMLEXCEPTION_GET_MESSAGE_OFFSET UNITYSDK_OFFSET(0x1496B780)
#define SYSTEM_XML_XMLEXCEPTION_GET_RESSTRING_OFFSET UNITYSDK_OFFSET(0x1496B5B0)
#define SYSTEM_XML_XMLEXCEPTION__CTOR_10_OFFSET UNITYSDK_OFFSET(0x1496A620)
#define SYSTEM_XML_XMLEXCEPTION__CTOR_11_OFFSET UNITYSDK_OFFSET(0x1496B680)
#define SYSTEM_XML_XMLEXCEPTION__CTOR_12_OFFSET UNITYSDK_OFFSET(0x149561E0)
#define SYSTEM_XML_XMLEXCEPTION__CTOR_13_OFFSET UNITYSDK_OFFSET(0x1496BAF0)
#define SYSTEM_XML_XMLEXCEPTION__CTOR_14_OFFSET UNITYSDK_OFFSET(0x1496BBE0)
#define SYSTEM_XML_XMLEXCEPTION__CTOR_15_OFFSET UNITYSDK_OFFSET(0x1496BC10)
#define SYSTEM_XML_XMLEXCEPTION__CTOR_16_OFFSET UNITYSDK_OFFSET(0x1496BCD0)
#define SYSTEM_XML_XMLEXCEPTION__CTOR_17_OFFSET UNITYSDK_OFFSET(0x1496BD80)
#define SYSTEM_XML_XMLEXCEPTION__CTOR_18_OFFSET UNITYSDK_OFFSET(0x1496BE60)
#define SYSTEM_XML_XMLEXCEPTION__CTOR_1_OFFSET UNITYSDK_OFFSET(0x1496A400)
#define SYSTEM_XML_XMLEXCEPTION__CTOR_2_OFFSET UNITYSDK_OFFSET(0x149568B0)
#define SYSTEM_XML_XMLEXCEPTION__CTOR_3_OFFSET UNITYSDK_OFFSET(0x1496A800)
#define SYSTEM_XML_XMLEXCEPTION__CTOR_4_OFFSET UNITYSDK_OFFSET(0x1496A850)
#define SYSTEM_XML_XMLEXCEPTION__CTOR_5_OFFSET UNITYSDK_OFFSET(0x1496B130)
#define SYSTEM_XML_XMLEXCEPTION__CTOR_6_OFFSET UNITYSDK_OFFSET(0x1496A340)
#define SYSTEM_XML_XMLEXCEPTION__CTOR_7_OFFSET UNITYSDK_OFFSET(0x1496B3E0)
#define SYSTEM_XML_XMLEXCEPTION__CTOR_8_OFFSET UNITYSDK_OFFSET(0x1496A830)
#define SYSTEM_XML_XMLEXCEPTION__CTOR_9_OFFSET UNITYSDK_OFFSET(0x1496B5C0)
#define SYSTEM_XML_XMLEXCEPTION__CTOR_OFFSET UNITYSDK_OFFSET(0x14969610)

namespace System::Xml
{
	inline static constexpr unsigned int XmlException_TypeDefinitionIndex = 51129;

	class XmlException : public ::System::SystemException
	{
	public:
		::System::String* sourceUri; // 0x90
		::Il2CppArray<::System::String*>* args; // 0x98
		::System::String* res; // 0xA0
		::System::String* message; // 0xA8
		::System::Int32 linePosition; // 0xB0
		::System::Int32 lineNumber; // 0xB4

		::System::Void _ctor(::System::String* F60224A0BF10C6B4, ::System::String* EE977A3E50412A09)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLEXCEPTION__CTOR_OFFSET))(this, F60224A0BF10C6B4, EE977A3E50412A09);
		}

		::System::Void _ctor_1(::System::String* F60224A0BF10C6B4, ::System::String* EE977A3E50412A09, ::System::Exception* BA89C783CA024668, ::System::Xml::IXmlLineInfo* A764593CD56DED14)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::Exception*, ::System::Xml::IXmlLineInfo*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLEXCEPTION__CTOR_1_OFFSET))(this, F60224A0BF10C6B4, EE977A3E50412A09, BA89C783CA024668, A764593CD56DED14);
		}

		::System::Void _ctor_2(::System::String* F60224A0BF10C6B4, ::Il2CppArray<::System::String*>* B16B01AD73B7A9C7, ::System::Xml::IXmlLineInfo* A764593CD56DED14)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::Il2CppArray<::System::String*>*, ::System::Xml::IXmlLineInfo*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLEXCEPTION__CTOR_2_OFFSET))(this, F60224A0BF10C6B4, B16B01AD73B7A9C7, A764593CD56DED14);
		}

		::System::Void _ctor_3(::System::String* E4F2DCCA5EBA2BCF, ::System::Exception* BA89C783CA024668)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Exception*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLEXCEPTION__CTOR_3_OFFSET))(this, E4F2DCCA5EBA2BCF, BA89C783CA024668);
		}

		::System::Void _ctor_4(::System::Runtime::Serialization::SerializationInfo* B3024CD6CFE45067, ::System::Runtime::Serialization::StreamingContext EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLEXCEPTION__CTOR_4_OFFSET))(this, B3024CD6CFE45067, EFF8DE3240CAF48C);
		}

		::System::Void _ctor_5(::System::String* F60224A0BF10C6B4, ::Il2CppArray<::System::String*>* B16B01AD73B7A9C7)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLEXCEPTION__CTOR_5_OFFSET))(this, F60224A0BF10C6B4, B16B01AD73B7A9C7);
		}

		::System::Void _ctor_6(::System::String* F60224A0BF10C6B4, ::Il2CppArray<::System::String*>* B16B01AD73B7A9C7, ::System::Exception* BA89C783CA024668, ::System::Int32 EB0DAE725B00DFBB, ::System::Int32 B97D5671456AD104, ::System::String* EB25242E190BFA2B)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::Il2CppArray<::System::String*>*, ::System::Exception*, ::System::Int32, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLEXCEPTION__CTOR_6_OFFSET))(this, F60224A0BF10C6B4, B16B01AD73B7A9C7, BA89C783CA024668, EB0DAE725B00DFBB, B97D5671456AD104, EB25242E190BFA2B);
		}

		::System::Void _ctor_7(::System::String* E4F2DCCA5EBA2BCF, ::System::Exception* BA89C783CA024668, ::System::Int32 EB0DAE725B00DFBB, ::System::Int32 B97D5671456AD104, ::System::String* EB25242E190BFA2B)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Exception*, ::System::Int32, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLEXCEPTION__CTOR_7_OFFSET))(this, E4F2DCCA5EBA2BCF, BA89C783CA024668, EB0DAE725B00DFBB, B97D5671456AD104, EB25242E190BFA2B);
		}

		::System::Void _ctor_8(::System::String* E4F2DCCA5EBA2BCF, ::System::Exception* BA89C783CA024668, ::System::Int32 EB0DAE725B00DFBB, ::System::Int32 B97D5671456AD104)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Exception*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLEXCEPTION__CTOR_8_OFFSET))(this, E4F2DCCA5EBA2BCF, BA89C783CA024668, EB0DAE725B00DFBB, B97D5671456AD104);
		}

		::System::Void _ctor_9(::System::String* F60224A0BF10C6B4, ::Il2CppArray<::System::String*>* B16B01AD73B7A9C7, ::System::Exception* BA89C783CA024668, ::System::Int32 EB0DAE725B00DFBB, ::System::Int32 B97D5671456AD104)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::Il2CppArray<::System::String*>*, ::System::Exception*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLEXCEPTION__CTOR_9_OFFSET))(this, F60224A0BF10C6B4, B16B01AD73B7A9C7, BA89C783CA024668, EB0DAE725B00DFBB, B97D5671456AD104);
		}

		::System::Void _ctor_10(::System::String* F60224A0BF10C6B4, ::Il2CppArray<::System::String*>* B16B01AD73B7A9C7, ::System::Xml::IXmlLineInfo* A764593CD56DED14, ::System::String* EB25242E190BFA2B)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::Il2CppArray<::System::String*>*, ::System::Xml::IXmlLineInfo*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLEXCEPTION__CTOR_10_OFFSET))(this, F60224A0BF10C6B4, B16B01AD73B7A9C7, A764593CD56DED14, EB25242E190BFA2B);
		}

		::System::Void _ctor_11(::System::String* F60224A0BF10C6B4, ::System::String* EE977A3E50412A09, ::System::Int32 EB0DAE725B00DFBB, ::System::Int32 B97D5671456AD104, ::System::String* EB25242E190BFA2B)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::Int32, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLEXCEPTION__CTOR_11_OFFSET))(this, F60224A0BF10C6B4, EE977A3E50412A09, EB0DAE725B00DFBB, B97D5671456AD104, EB25242E190BFA2B);
		}

		::System::Void _ctor_12(::System::String* F60224A0BF10C6B4, ::System::String* EE977A3E50412A09, ::System::Xml::IXmlLineInfo* A764593CD56DED14)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::Xml::IXmlLineInfo*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLEXCEPTION__CTOR_12_OFFSET))(this, F60224A0BF10C6B4, EE977A3E50412A09, A764593CD56DED14);
		}

		::System::Void _ctor_13(::System::String* F60224A0BF10C6B4, ::System::String* EE977A3E50412A09, ::System::Int32 EB0DAE725B00DFBB, ::System::Int32 B97D5671456AD104)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLEXCEPTION__CTOR_13_OFFSET))(this, F60224A0BF10C6B4, EE977A3E50412A09, EB0DAE725B00DFBB, B97D5671456AD104);
		}

		::System::Void _ctor_14(::System::String* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLEXCEPTION__CTOR_14_OFFSET))(this, E4F2DCCA5EBA2BCF);
		}

		::System::Void _ctor_15(::System::String* F60224A0BF10C6B4, ::Il2CppArray<::System::String*>* B16B01AD73B7A9C7, ::System::Int32 EB0DAE725B00DFBB, ::System::Int32 B97D5671456AD104, ::System::String* EB25242E190BFA2B)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::Il2CppArray<::System::String*>*, ::System::Int32, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLEXCEPTION__CTOR_15_OFFSET))(this, F60224A0BF10C6B4, B16B01AD73B7A9C7, EB0DAE725B00DFBB, B97D5671456AD104, EB25242E190BFA2B);
		}

		::System::Void _ctor_16(::System::String* F60224A0BF10C6B4, ::Il2CppArray<::System::String*>* B16B01AD73B7A9C7, ::System::Int32 EB0DAE725B00DFBB, ::System::Int32 B97D5671456AD104)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::Il2CppArray<::System::String*>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLEXCEPTION__CTOR_16_OFFSET))(this, F60224A0BF10C6B4, B16B01AD73B7A9C7, EB0DAE725B00DFBB, B97D5671456AD104);
		}

		::System::Void _ctor_17(::System::String* F60224A0BF10C6B4, ::System::String* EE977A3E50412A09, ::System::String* EB25242E190BFA2B)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLEXCEPTION__CTOR_17_OFFSET))(this, F60224A0BF10C6B4, EE977A3E50412A09, EB25242E190BFA2B);
		}

		::System::Void _ctor_18()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLEXCEPTION__CTOR_18_OFFSET))(this);
		}

		::System::Void GetObjectData(::System::Runtime::Serialization::SerializationInfo* B3024CD6CFE45067, ::System::Runtime::Serialization::StreamingContext EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLEXCEPTION_GETOBJECTDATA_OFFSET))(this, B3024CD6CFE45067, EFF8DE3240CAF48C);
		}

		::System::String* get_ResString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLEXCEPTION_GET_RESSTRING_OFFSET))(this);
		}

		::System::String* get_Message()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLEXCEPTION_GET_MESSAGE_OFFSET))(this);
		}

		::System::Int32 get_LineNumber()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLEXCEPTION_GET_LINENUMBER_OFFSET))(this);
		}

		static ::Il2CppArray<::System::String*>* BuildCharExceptionArgs(::System::String* AB86B43DFE29D347, ::System::Int32 BC06C506F535E517)
		{
			return ((::Il2CppArray<::System::String*>*(*)(::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLEXCEPTION_BUILDCHAREXCEPTIONARGS_OFFSET))(AB86B43DFE29D347, BC06C506F535E517);
		}

		static ::Il2CppArray<::System::String*>* BuildCharExceptionArgs_1(::Il2CppArray<::System::Char>* AB86B43DFE29D347, ::System::Int32 A766843D968F3F74, ::System::Int32 BC06C506F535E517)
		{
			return ((::Il2CppArray<::System::String*>*(*)(::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLEXCEPTION_BUILDCHAREXCEPTIONARGS_1_OFFSET))(AB86B43DFE29D347, A766843D968F3F74, BC06C506F535E517);
		}

		static ::System::String* CreateMessage(::System::String* F60224A0BF10C6B4, ::Il2CppArray<::System::String*>* B16B01AD73B7A9C7, ::System::Int32 EB0DAE725B00DFBB, ::System::Int32 B97D5671456AD104)
		{
			return ((::System::String*(*)(::System::String*, ::Il2CppArray<::System::String*>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLEXCEPTION_CREATEMESSAGE_OFFSET))(F60224A0BF10C6B4, B16B01AD73B7A9C7, EB0DAE725B00DFBB, B97D5671456AD104);
		}

		static ::System::String* FormatUserMessage(::System::String* E4F2DCCA5EBA2BCF, ::System::Int32 EB0DAE725B00DFBB, ::System::Int32 B97D5671456AD104)
		{
			return ((::System::String*(*)(::System::String*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLEXCEPTION_FORMATUSERMESSAGE_OFFSET))(E4F2DCCA5EBA2BCF, EB0DAE725B00DFBB, B97D5671456AD104);
		}

		static ::Il2CppArray<::System::String*>* BuildCharExceptionArgs_2(::System::Char FCAEB5A9873534BD, ::System::Char F48A6272775F1BD9)
		{
			return ((::Il2CppArray<::System::String*>*(*)(::System::Char, ::System::Char))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLEXCEPTION_BUILDCHAREXCEPTIONARGS_2_OFFSET))(FCAEB5A9873534BD, F48A6272775F1BD9);
		}

		::System::Int32 get_LinePosition()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLEXCEPTION_GET_LINEPOSITION_OFFSET))(this);
		}
	};
}
