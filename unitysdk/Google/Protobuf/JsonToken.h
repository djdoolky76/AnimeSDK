#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/Protobuf/JsonToken_TokenType.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define GOOGLE_PROTOBUF_JSONTOKEN_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x13C4D9F0)
#define GOOGLE_PROTOBUF_JSONTOKEN_EQUALS_OFFSET UNITYSDK_OFFSET(0x13C4D8F0)
#define GOOGLE_PROTOBUF_JSONTOKEN_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x13C4DAE0)
#define GOOGLE_PROTOBUF_JSONTOKEN_GET_ENDARRAY_OFFSET UNITYSDK_OFFSET(0x13C4D890)
#define GOOGLE_PROTOBUF_JSONTOKEN_GET_ENDDOCUMENT_OFFSET UNITYSDK_OFFSET(0x13C4DF00)
#define GOOGLE_PROTOBUF_JSONTOKEN_GET_ENDOBJECT_OFFSET UNITYSDK_OFFSET(0x13C4D7A0)
#define GOOGLE_PROTOBUF_JSONTOKEN_GET_FALSE_OFFSET UNITYSDK_OFFSET(0x13C4D810)
#define GOOGLE_PROTOBUF_JSONTOKEN_GET_NULL_OFFSET UNITYSDK_OFFSET(0x13C4D770)
#define GOOGLE_PROTOBUF_JSONTOKEN_GET_NUMBERVALUE_OFFSET UNITYSDK_OFFSET(0x13C4D840)
#define GOOGLE_PROTOBUF_JSONTOKEN_GET_STARTARRAY_OFFSET UNITYSDK_OFFSET(0x13C4D860)
#define GOOGLE_PROTOBUF_JSONTOKEN_GET_STARTOBJECT_OFFSET UNITYSDK_OFFSET(0x13C4DB80)
#define GOOGLE_PROTOBUF_JSONTOKEN_GET_STRINGVALUE_OFFSET UNITYSDK_OFFSET(0x13C4D850)
#define GOOGLE_PROTOBUF_JSONTOKEN_GET_TRUE_OFFSET UNITYSDK_OFFSET(0x13C4D740)
#define GOOGLE_PROTOBUF_JSONTOKEN_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x13C4DEF0)
#define GOOGLE_PROTOBUF_JSONTOKEN_NAME_OFFSET UNITYSDK_OFFSET(0x13C4D8C0)
#define GOOGLE_PROTOBUF_JSONTOKEN_TOSTRING_OFFSET UNITYSDK_OFFSET(0x13C4DBB0)
#define GOOGLE_PROTOBUF_JSONTOKEN_VALUE_1_OFFSET UNITYSDK_OFFSET(0x13C4DEB0)
#define GOOGLE_PROTOBUF_JSONTOKEN_VALUE_OFFSET UNITYSDK_OFFSET(0x13C4D7D0)
#define GOOGLE_PROTOBUF_JSONTOKEN__CCTOR_OFFSET UNITYSDK_OFFSET(0x13C4DD90)
#define GOOGLE_PROTOBUF_JSONTOKEN__CTOR_OFFSET UNITYSDK_OFFSET(0x13C4D800)

namespace Google::Protobuf
{
	inline static constexpr unsigned int JsonToken_TypeDefinitionIndex = 56015;

	class JsonToken : public ::System::Object
	{
	public:
		static ::Google::Protobuf::JsonToken** StaticGet_startObject()
		{
			return (::Google::Protobuf::JsonToken**)Il2CppClass::FromTypeDefinitionIndex(JsonToken_TypeDefinitionIndex)->GetStaticField(0x224C0, 2);
		}
		static ::Google::Protobuf::JsonToken** StaticGet_endObject()
		{
			return (::Google::Protobuf::JsonToken**)Il2CppClass::FromTypeDefinitionIndex(JsonToken_TypeDefinitionIndex)->GetStaticField(0x224C8, 2);
		}
		static ::Google::Protobuf::JsonToken** StaticGet_startArray()
		{
			return (::Google::Protobuf::JsonToken**)Il2CppClass::FromTypeDefinitionIndex(JsonToken_TypeDefinitionIndex)->GetStaticField(0x224D0, 2);
		}
		static ::Google::Protobuf::JsonToken** StaticGet__true()
		{
			return (::Google::Protobuf::JsonToken**)Il2CppClass::FromTypeDefinitionIndex(JsonToken_TypeDefinitionIndex)->GetStaticField(0x224D8, 2);
		}
		static ::Google::Protobuf::JsonToken** StaticGet_endArray()
		{
			return (::Google::Protobuf::JsonToken**)Il2CppClass::FromTypeDefinitionIndex(JsonToken_TypeDefinitionIndex)->GetStaticField(0x224E0, 2);
		}
		static ::Google::Protobuf::JsonToken** StaticGet__false()
		{
			return (::Google::Protobuf::JsonToken**)Il2CppClass::FromTypeDefinitionIndex(JsonToken_TypeDefinitionIndex)->GetStaticField(0x224E8, 2);
		}
		static ::Google::Protobuf::JsonToken** StaticGet_endDocument()
		{
			return (::Google::Protobuf::JsonToken**)Il2CppClass::FromTypeDefinitionIndex(JsonToken_TypeDefinitionIndex)->GetStaticField(0x224F0, 2);
		}
		static ::Google::Protobuf::JsonToken** StaticGet__null()
		{
			return (::Google::Protobuf::JsonToken**)Il2CppClass::FromTypeDefinitionIndex(JsonToken_TypeDefinitionIndex)->GetStaticField(0x224F8, 2);
		}
		::System::String* stringValue; // 0x10
		::Google::Protobuf::JsonToken_TokenType type; // 0x18
		::System::Byte _padding0[0x4];
		::System::Double numberValue; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_JSONTOKEN__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Google::Protobuf::JsonToken_TokenType F001312809ED3B48, ::System::String* E06E7B336355B5FF, ::System::Double B4EF08D11C81FED0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::JsonToken_TokenType, ::System::String*, ::System::Double))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_JSONTOKEN__CTOR_OFFSET))(this, F001312809ED3B48, E06E7B336355B5FF, B4EF08D11C81FED0);
		}

		static ::Google::Protobuf::JsonToken* get_True()
		{
			return ((::Google::Protobuf::JsonToken*(*)())((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_JSONTOKEN_GET_TRUE_OFFSET))();
		}

		static ::Google::Protobuf::JsonToken* get_Null()
		{
			return ((::Google::Protobuf::JsonToken*(*)())((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_JSONTOKEN_GET_NULL_OFFSET))();
		}

		static ::Google::Protobuf::JsonToken* get_EndObject()
		{
			return ((::Google::Protobuf::JsonToken*(*)())((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_JSONTOKEN_GET_ENDOBJECT_OFFSET))();
		}

		static ::Google::Protobuf::JsonToken* Value(::System::String* E195662459BB85EA)
		{
			return ((::Google::Protobuf::JsonToken*(*)(::System::String*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_JSONTOKEN_VALUE_OFFSET))(E195662459BB85EA);
		}

		static ::Google::Protobuf::JsonToken* get_False()
		{
			return ((::Google::Protobuf::JsonToken*(*)())((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_JSONTOKEN_GET_FALSE_OFFSET))();
		}

		::System::Double get_NumberValue()
		{
			return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_JSONTOKEN_GET_NUMBERVALUE_OFFSET))(this);
		}

		::System::String* get_StringValue()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_JSONTOKEN_GET_STRINGVALUE_OFFSET))(this);
		}

		static ::Google::Protobuf::JsonToken* get_StartArray()
		{
			return ((::Google::Protobuf::JsonToken*(*)())((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_JSONTOKEN_GET_STARTARRAY_OFFSET))();
		}

		static ::Google::Protobuf::JsonToken* get_EndArray()
		{
			return ((::Google::Protobuf::JsonToken*(*)())((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_JSONTOKEN_GET_ENDARRAY_OFFSET))();
		}

		static ::Google::Protobuf::JsonToken* Name(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::Google::Protobuf::JsonToken*(*)(::System::String*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_JSONTOKEN_NAME_OFFSET))(E72BDBB74FF9E4A2);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_JSONTOKEN_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_JSONTOKEN_GETHASHCODE_OFFSET))(this);
		}

		static ::Google::Protobuf::JsonToken* get_StartObject()
		{
			return ((::Google::Protobuf::JsonToken*(*)())((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_JSONTOKEN_GET_STARTOBJECT_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_JSONTOKEN_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::JsonToken* Value_1(::System::Double E195662459BB85EA)
		{
			return ((::Google::Protobuf::JsonToken*(*)(::System::Double))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_JSONTOKEN_VALUE_1_OFFSET))(E195662459BB85EA);
		}

		::System::Boolean Equals_1(::Google::Protobuf::JsonToken* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Google::Protobuf::JsonToken*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_JSONTOKEN_EQUALS_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::JsonToken_TokenType get_Type()
		{
			return ((::Google::Protobuf::JsonToken_TokenType(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_JSONTOKEN_GET_TYPE_OFFSET))(this);
		}

		static ::Google::Protobuf::JsonToken* get_EndDocument()
		{
			return ((::Google::Protobuf::JsonToken*(*)())((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_JSONTOKEN_GET_ENDDOCUMENT_OFFSET))();
		}
	};
}
