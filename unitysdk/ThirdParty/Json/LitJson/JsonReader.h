#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/ThirdParty/Json/LitJson/JsonToken.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class Stack_1; }
namespace System::IO { class TextReader; }
namespace ThirdParty::Json::LitJson { class Lexer; }

#define THIRDPARTY_JSON_LITJSON_JSONREADER_CLOSE_OFFSET UNITYSDK_OFFSET(0xD6336B0)
#define THIRDPARTY_JSON_LITJSON_JSONREADER_GET_ALLOWCOMMENTS_OFFSET UNITYSDK_OFFSET(0xD633710)
#define THIRDPARTY_JSON_LITJSON_JSONREADER_GET_ALLOWSINGLEQUOTEDSTRINGS_OFFSET UNITYSDK_OFFSET(0xD6345F0)
#define THIRDPARTY_JSON_LITJSON_JSONREADER_GET_ENDOFINPUT_OFFSET UNITYSDK_OFFSET(0xD6336E0)
#define THIRDPARTY_JSON_LITJSON_JSONREADER_GET_ENDOFJSON_OFFSET UNITYSDK_OFFSET(0xD6345C0)
#define THIRDPARTY_JSON_LITJSON_JSONREADER_GET_TOKEN_OFFSET UNITYSDK_OFFSET(0xD6336D0)
#define THIRDPARTY_JSON_LITJSON_JSONREADER_GET_VALUE_OFFSET UNITYSDK_OFFSET(0xD633E50)
#define THIRDPARTY_JSON_LITJSON_JSONREADER_PROCESSNUMBER_OFFSET UNITYSDK_OFFSET(0xD633730)
#define THIRDPARTY_JSON_LITJSON_JSONREADER_PROCESSSYMBOL_OFFSET UNITYSDK_OFFSET(0xD634460)
#define THIRDPARTY_JSON_LITJSON_JSONREADER_READTOKEN_OFFSET UNITYSDK_OFFSET(0xD633650)
#define THIRDPARTY_JSON_LITJSON_JSONREADER_READ_OFFSET UNITYSDK_OFFSET(0xD633E60)
#define THIRDPARTY_JSON_LITJSON_JSONREADER_SET_ALLOWCOMMENTS_OFFSET UNITYSDK_OFFSET(0xD6336F0)
#define THIRDPARTY_JSON_LITJSON_JSONREADER_SET_ALLOWSINGLEQUOTEDSTRINGS_OFFSET UNITYSDK_OFFSET(0xD6345D0)
#define THIRDPARTY_JSON_LITJSON_JSONREADER__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD633E40)
#define THIRDPARTY_JSON_LITJSON_JSONREADER__CTOR_2_OFFSET UNITYSDK_OFFSET(0xD633CD0)
#define THIRDPARTY_JSON_LITJSON_JSONREADER__CTOR_OFFSET UNITYSDK_OFFSET(0xD633C40)

namespace ThirdParty::Json::LitJson
{
	inline static constexpr unsigned int JsonReader_TypeDefinitionIndex = 41492;

	class JsonReader : public ::System::Object
	{
	public:
		::System::Object* token_value; // 0x10
		::ThirdParty::Json::LitJson::Lexer* lexer; // 0x18
		::System::IO::TextReader* reader; // 0x20
		::System::Collections::Generic::Stack_1<::ThirdParty::Json::LitJson::JsonToken>* depth; // 0x28
		::System::Int32 current_symbol; // 0x30
		::System::Boolean read_started; // 0x34
		::System::Boolean reader_is_owned; // 0x35
		::System::Byte _padding0[0x2];
		::ThirdParty::Json::LitJson::JsonToken token; // 0x38
		::System::Boolean parser_in_string; // 0x3C
		::System::Boolean parser_return; // 0x3D
		::System::Boolean end_of_input; // 0x3E
		::System::Boolean end_of_json; // 0x3F
		::System::Int32 current_input; // 0x40

		::System::Void _ctor(::System::String* A2944AA27E02290C)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_JSONREADER__CTOR_OFFSET))(this, A2944AA27E02290C);
		}

		::System::Void _ctor_1(::System::IO::TextReader* E7463CBF5EA2F720)
		{
			return ((::System::Void(*)(::PVOID, ::System::IO::TextReader*))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_JSONREADER__CTOR_1_OFFSET))(this, E7463CBF5EA2F720);
		}

		::System::Void _ctor_2(::System::IO::TextReader* E7463CBF5EA2F720, ::System::Boolean EC706F2ED92D890A)
		{
			return ((::System::Void(*)(::PVOID, ::System::IO::TextReader*, ::System::Boolean))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_JSONREADER__CTOR_2_OFFSET))(this, E7463CBF5EA2F720, EC706F2ED92D890A);
		}

		::System::Boolean ReadToken()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_JSONREADER_READTOKEN_OFFSET))(this);
		}

		::ThirdParty::Json::LitJson::JsonToken get_Token()
		{
			return ((::ThirdParty::Json::LitJson::JsonToken(*)(::PVOID))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_JSONREADER_GET_TOKEN_OFFSET))(this);
		}

		::System::Boolean get_EndOfInput()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_JSONREADER_GET_ENDOFINPUT_OFFSET))(this);
		}

		::System::Void set_AllowComments(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_JSONREADER_SET_ALLOWCOMMENTS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_AllowComments()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_JSONREADER_GET_ALLOWCOMMENTS_OFFSET))(this);
		}

		::System::Void ProcessNumber(::System::String* AE15C5AA9A92795E)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_JSONREADER_PROCESSNUMBER_OFFSET))(this, AE15C5AA9A92795E);
		}

		::System::Object* get_Value()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_JSONREADER_GET_VALUE_OFFSET))(this);
		}

		::System::Boolean Read()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_JSONREADER_READ_OFFSET))(this);
		}

		::System::Void ProcessSymbol()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_JSONREADER_PROCESSSYMBOL_OFFSET))(this);
		}

		::System::Boolean get_EndOfJson()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_JSONREADER_GET_ENDOFJSON_OFFSET))(this);
		}

		::System::Void Close()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_JSONREADER_CLOSE_OFFSET))(this);
		}

		::System::Void set_AllowSingleQuotedStrings(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_JSONREADER_SET_ALLOWSINGLEQUOTEDSTRINGS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_AllowSingleQuotedStrings()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_JSONREADER_GET_ALLOWSINGLEQUOTEDSTRINGS_OFFSET))(this);
		}
	};
}
