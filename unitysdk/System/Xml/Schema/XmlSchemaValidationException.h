#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Xml/Schema/XmlSchemaException.h"
#include "unitysdk/System/Runtime/Serialization/StreamingContext.h"

namespace System { class Exception; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Runtime::Serialization { class SerializationInfo; }

#define SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATIONEXCEPTION_GETOBJECTDATA_OFFSET UNITYSDK_OFFSET(0x148BFA50)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATIONEXCEPTION__CTOR_1_OFFSET UNITYSDK_OFFSET(0x148BFB40)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATIONEXCEPTION__CTOR_2_OFFSET UNITYSDK_OFFSET(0x148BFB60)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATIONEXCEPTION__CTOR_3_OFFSET UNITYSDK_OFFSET(0x148BFC70)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATIONEXCEPTION__CTOR_4_OFFSET UNITYSDK_OFFSET(0x148BFD30)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATIONEXCEPTION__CTOR_OFFSET UNITYSDK_OFFSET(0x148BFA70)

namespace System::Xml::Schema
{
	inline static constexpr unsigned int XmlSchemaValidationException_TypeDefinitionIndex = 50937;

	class XmlSchemaValidationException : public ::System::Xml::Schema::XmlSchemaException
	{
	public:
		::System::Object* sourceNodeObject; // 0xC0

		::System::Void _ctor(::System::String* F60224A0BF10C6B4, ::Il2CppArray<::System::String*>* B16B01AD73B7A9C7, ::System::Exception* BA89C783CA024668, ::System::String* EB25242E190BFA2B, ::System::Int32 EB0DAE725B00DFBB, ::System::Int32 B97D5671456AD104)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::Il2CppArray<::System::String*>*, ::System::Exception*, ::System::String*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATIONEXCEPTION__CTOR_OFFSET))(this, F60224A0BF10C6B4, B16B01AD73B7A9C7, BA89C783CA024668, EB25242E190BFA2B, EB0DAE725B00DFBB, B97D5671456AD104);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATIONEXCEPTION__CTOR_1_OFFSET))(this);
		}

		::System::Void _ctor_2(::System::String* F60224A0BF10C6B4, ::System::String* EE977A3E50412A09, ::System::String* EB25242E190BFA2B, ::System::Int32 EB0DAE725B00DFBB, ::System::Int32 B97D5671456AD104)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATIONEXCEPTION__CTOR_2_OFFSET))(this, F60224A0BF10C6B4, EE977A3E50412A09, EB25242E190BFA2B, EB0DAE725B00DFBB, B97D5671456AD104);
		}

		::System::Void _ctor_3(::System::String* F60224A0BF10C6B4, ::Il2CppArray<::System::String*>* B16B01AD73B7A9C7, ::System::String* EB25242E190BFA2B, ::System::Int32 EB0DAE725B00DFBB, ::System::Int32 B97D5671456AD104)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::Il2CppArray<::System::String*>*, ::System::String*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATIONEXCEPTION__CTOR_3_OFFSET))(this, F60224A0BF10C6B4, B16B01AD73B7A9C7, EB25242E190BFA2B, EB0DAE725B00DFBB, B97D5671456AD104);
		}

		::System::Void _ctor_4(::System::Runtime::Serialization::SerializationInfo* B3024CD6CFE45067, ::System::Runtime::Serialization::StreamingContext EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATIONEXCEPTION__CTOR_4_OFFSET))(this, B3024CD6CFE45067, EFF8DE3240CAF48C);
		}

		::System::Void GetObjectData(::System::Runtime::Serialization::SerializationInfo* B3024CD6CFE45067, ::System::Runtime::Serialization::StreamingContext EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAVALIDATIONEXCEPTION_GETOBJECTDATA_OFFSET))(this, B3024CD6CFE45067, EFF8DE3240CAF48C);
		}
	};
}
