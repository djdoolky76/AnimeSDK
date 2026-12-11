#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Xml/Schema/XmlSchemaException.h"
#include "unitysdk/System/Runtime/Serialization/StreamingContext.h"

namespace System { class String; }
namespace System::Runtime::Serialization { class SerializationInfo; }

#define SYSTEM_XML_SCHEMA_XMLSCHEMAINFERENCEEXCEPTION_GETOBJECTDATA_OFFSET UNITYSDK_OFFSET(0x14924E70)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAINFERENCEEXCEPTION__CTOR_1_OFFSET UNITYSDK_OFFSET(0x14924D50)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAINFERENCEEXCEPTION__CTOR_2_OFFSET UNITYSDK_OFFSET(0x14924D70)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAINFERENCEEXCEPTION__CTOR_3_OFFSET UNITYSDK_OFFSET(0x14924D90)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAINFERENCEEXCEPTION__CTOR_OFFSET UNITYSDK_OFFSET(0x14924C90)

namespace System::Xml::Schema
{
	inline static constexpr unsigned int XmlSchemaInferenceException_TypeDefinitionIndex = 51091;

	class XmlSchemaInferenceException : public ::System::Xml::Schema::XmlSchemaException
	{
	public:
		::System::Void _ctor(::System::String* F60224A0BF10C6B4, ::System::Int32 EB0DAE725B00DFBB, ::System::Int32 B97D5671456AD104)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAINFERENCEEXCEPTION__CTOR_OFFSET))(this, F60224A0BF10C6B4, EB0DAE725B00DFBB, B97D5671456AD104);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAINFERENCEEXCEPTION__CTOR_1_OFFSET))(this);
		}

		::System::Void _ctor_2(::System::Runtime::Serialization::SerializationInfo* B3024CD6CFE45067, ::System::Runtime::Serialization::StreamingContext EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAINFERENCEEXCEPTION__CTOR_2_OFFSET))(this, B3024CD6CFE45067, EFF8DE3240CAF48C);
		}

		::System::Void _ctor_3(::System::String* F60224A0BF10C6B4, ::System::String* EE977A3E50412A09)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAINFERENCEEXCEPTION__CTOR_3_OFFSET))(this, F60224A0BF10C6B4, EE977A3E50412A09);
		}

		::System::Void GetObjectData(::System::Runtime::Serialization::SerializationInfo* B3024CD6CFE45067, ::System::Runtime::Serialization::StreamingContext EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAINFERENCEEXCEPTION_GETOBJECTDATA_OFFSET))(this, B3024CD6CFE45067, EFF8DE3240CAF48C);
		}
	};
}
