#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::IO { class TextReader; }
namespace System::Text { class StringBuilder; }
namespace ThirdParty::Json::LitJson { class FsmContext; }

#define THIRDPARTY_JSON_LITJSON_LEXER_GETCHAR_OFFSET UNITYSDK_OFFSET(0xD5E9060)
#define THIRDPARTY_JSON_LITJSON_LEXER_GET_ALLOWCOMMENTS_OFFSET UNITYSDK_OFFSET(0xD5EAD60)
#define THIRDPARTY_JSON_LITJSON_LEXER_GET_ALLOWSINGLEQUOTEDSTRINGS_OFFSET UNITYSDK_OFFSET(0xD5EB490)
#define THIRDPARTY_JSON_LITJSON_LEXER_GET_ENDOFINPUT_OFFSET UNITYSDK_OFFSET(0xD5EABF0)
#define THIRDPARTY_JSON_LITJSON_LEXER_GET_STRINGVALUE_OFFSET UNITYSDK_OFFSET(0xD5EB860)
#define THIRDPARTY_JSON_LITJSON_LEXER_GET_TOKEN_OFFSET UNITYSDK_OFFSET(0xD5EA980)
#define THIRDPARTY_JSON_LITJSON_LEXER_HEXVALUE_OFFSET UNITYSDK_OFFSET(0xD5E9670)
#define THIRDPARTY_JSON_LITJSON_LEXER_NEXTCHAR_OFFSET UNITYSDK_OFFSET(0xD5E9760)
#define THIRDPARTY_JSON_LITJSON_LEXER_NEXTTOKEN_OFFSET UNITYSDK_OFFSET(0xD5EAA20)
#define THIRDPARTY_JSON_LITJSON_LEXER_POPULATEFSMTABLES_OFFSET UNITYSDK_OFFSET(0xD5E9A00)
#define THIRDPARTY_JSON_LITJSON_LEXER_PROCESSESCCHAR_OFFSET UNITYSDK_OFFSET(0xD5EA7D0)
#define THIRDPARTY_JSON_LITJSON_LEXER_SET_ALLOWCOMMENTS_OFFSET UNITYSDK_OFFSET(0xD5EB5E0)
#define THIRDPARTY_JSON_LITJSON_LEXER_SET_ALLOWSINGLEQUOTEDSTRINGS_OFFSET UNITYSDK_OFFSET(0xD5E8FC0)
#define THIRDPARTY_JSON_LITJSON_LEXER_STATE10_OFFSET UNITYSDK_OFFSET(0xD5EA990)
#define THIRDPARTY_JSON_LITJSON_LEXER_STATE11_OFFSET UNITYSDK_OFFSET(0xD5EB2D0)
#define THIRDPARTY_JSON_LITJSON_LEXER_STATE12_OFFSET UNITYSDK_OFFSET(0xD5EB400)
#define THIRDPARTY_JSON_LITJSON_LEXER_STATE13_OFFSET UNITYSDK_OFFSET(0xD5EAE10)
#define THIRDPARTY_JSON_LITJSON_LEXER_STATE14_OFFSET UNITYSDK_OFFSET(0xD5EB370)
#define THIRDPARTY_JSON_LITJSON_LEXER_STATE15_OFFSET UNITYSDK_OFFSET(0xD5EA580)
#define THIRDPARTY_JSON_LITJSON_LEXER_STATE16_OFFSET UNITYSDK_OFFSET(0xD5EB5F0)
#define THIRDPARTY_JSON_LITJSON_LEXER_STATE17_OFFSET UNITYSDK_OFFSET(0xD5E8FD0)
#define THIRDPARTY_JSON_LITJSON_LEXER_STATE18_OFFSET UNITYSDK_OFFSET(0xD5EA840)
#define THIRDPARTY_JSON_LITJSON_LEXER_STATE19_OFFSET UNITYSDK_OFFSET(0xD5EB0A0)
#define THIRDPARTY_JSON_LITJSON_LEXER_STATE1_OFFSET UNITYSDK_OFFSET(0xD5EAEA0)
#define THIRDPARTY_JSON_LITJSON_LEXER_STATE20_OFFSET UNITYSDK_OFFSET(0xD5EAD70)
#define THIRDPARTY_JSON_LITJSON_LEXER_STATE21_OFFSET UNITYSDK_OFFSET(0xD5EA620)
#define THIRDPARTY_JSON_LITJSON_LEXER_STATE22_OFFSET UNITYSDK_OFFSET(0xD5E9160)
#define THIRDPARTY_JSON_LITJSON_LEXER_STATE23_OFFSET UNITYSDK_OFFSET(0xD5EAC00)
#define THIRDPARTY_JSON_LITJSON_LEXER_STATE24_OFFSET UNITYSDK_OFFSET(0xD5EA8E0)
#define THIRDPARTY_JSON_LITJSON_LEXER_STATE25_OFFSET UNITYSDK_OFFSET(0xD5EA400)
#define THIRDPARTY_JSON_LITJSON_LEXER_STATE26_OFFSET UNITYSDK_OFFSET(0xD5EACD0)
#define THIRDPARTY_JSON_LITJSON_LEXER_STATE27_OFFSET UNITYSDK_OFFSET(0xD5E9960)
#define THIRDPARTY_JSON_LITJSON_LEXER_STATE28_OFFSET UNITYSDK_OFFSET(0xD5EB230)
#define THIRDPARTY_JSON_LITJSON_LEXER_STATE2_OFFSET UNITYSDK_OFFSET(0xD5EB680)
#define THIRDPARTY_JSON_LITJSON_LEXER_STATE3_OFFSET UNITYSDK_OFFSET(0xD5EB4A0)
#define THIRDPARTY_JSON_LITJSON_LEXER_STATE4_OFFSET UNITYSDK_OFFSET(0xD5E9840)
#define THIRDPARTY_JSON_LITJSON_LEXER_STATE5_OFFSET UNITYSDK_OFFSET(0xD5E90C0)
#define THIRDPARTY_JSON_LITJSON_LEXER_STATE6_OFFSET UNITYSDK_OFFSET(0xD5EB750)
#define THIRDPARTY_JSON_LITJSON_LEXER_STATE7_OFFSET UNITYSDK_OFFSET(0xD5EB170)
#define THIRDPARTY_JSON_LITJSON_LEXER_STATE8_OFFSET UNITYSDK_OFFSET(0xD5EA4A0)
#define THIRDPARTY_JSON_LITJSON_LEXER_STATE9_OFFSET UNITYSDK_OFFSET(0xD5E96D0)
#define THIRDPARTY_JSON_LITJSON_LEXER_UNGETCHAR_OFFSET UNITYSDK_OFFSET(0xD5E9950)
#define THIRDPARTY_JSON_LITJSON_LEXER__CCTOR_OFFSET UNITYSDK_OFFSET(0xD5E99F0)
#define THIRDPARTY_JSON_LITJSON_LEXER__CTOR_OFFSET UNITYSDK_OFFSET(0xD5E97A0)

namespace ThirdParty::Json::LitJson
{
	inline static constexpr unsigned int Lexer_TypeDefinitionIndex = 41251;

	class Lexer : public ::System::Object
	{
	public:
		static ::Il2CppArray<::System::Object*>** StaticGet_fsm_handler_table()
		{
			return (::Il2CppArray<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(Lexer_TypeDefinitionIndex)->GetStaticField(0x2B80, 2);
		}
		static ::Il2CppArray<::System::Int32>** StaticGet_fsm_return_table()
		{
			return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(Lexer_TypeDefinitionIndex)->GetStaticField(0x2B88, 2);
		}
		::ThirdParty::Json::LitJson::FsmContext* fsm_context; // 0x10
		::System::IO::TextReader* reader; // 0x18
		::System::String* string_value; // 0x20
		::System::Text::StringBuilder* string_buffer; // 0x28
		::System::Int32 input_char; // 0x30
		::System::Boolean allow_single_quoted_strings; // 0x34
		::System::Boolean allow_comments; // 0x35
		::System::Boolean end_of_input; // 0x36
		::System::Byte _padding0[0x1];
		::System::Int32 token; // 0x38
		::System::Int32 input_buffer; // 0x3C
		::System::Int32 unichar; // 0x40
		::System::Int32 state; // 0x44

		::System::Void _ctor(::System::IO::TextReader* E7463CBF5EA2F720)
		{
			return ((::System::Void(*)(::PVOID, ::System::IO::TextReader*))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_LEXER__CTOR_OFFSET))(this, E7463CBF5EA2F720);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_LEXER__CCTOR_OFFSET))();
		}

		::System::Void set_AllowSingleQuotedStrings(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_LEXER_SET_ALLOWSINGLEQUOTEDSTRINGS_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Boolean State17(::ThirdParty::Json::LitJson::FsmContext* B3A520062982CAA4)
		{
			return ((::System::Boolean(*)(::ThirdParty::Json::LitJson::FsmContext*))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_LEXER_STATE17_OFFSET))(B3A520062982CAA4);
		}

		static ::System::Boolean State5(::ThirdParty::Json::LitJson::FsmContext* B3A520062982CAA4)
		{
			return ((::System::Boolean(*)(::ThirdParty::Json::LitJson::FsmContext*))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_LEXER_STATE5_OFFSET))(B3A520062982CAA4);
		}

		static ::System::Boolean State22(::ThirdParty::Json::LitJson::FsmContext* B3A520062982CAA4)
		{
			return ((::System::Boolean(*)(::ThirdParty::Json::LitJson::FsmContext*))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_LEXER_STATE22_OFFSET))(B3A520062982CAA4);
		}

		static ::System::Boolean State9(::ThirdParty::Json::LitJson::FsmContext* B3A520062982CAA4)
		{
			return ((::System::Boolean(*)(::ThirdParty::Json::LitJson::FsmContext*))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_LEXER_STATE9_OFFSET))(B3A520062982CAA4);
		}

		::System::Int32 NextChar()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_LEXER_NEXTCHAR_OFFSET))(this);
		}

		static ::System::Boolean State4(::ThirdParty::Json::LitJson::FsmContext* B3A520062982CAA4)
		{
			return ((::System::Boolean(*)(::ThirdParty::Json::LitJson::FsmContext*))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_LEXER_STATE4_OFFSET))(B3A520062982CAA4);
		}

		static ::System::Boolean State27(::ThirdParty::Json::LitJson::FsmContext* B3A520062982CAA4)
		{
			return ((::System::Boolean(*)(::ThirdParty::Json::LitJson::FsmContext*))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_LEXER_STATE27_OFFSET))(B3A520062982CAA4);
		}

		static ::System::Boolean State25(::ThirdParty::Json::LitJson::FsmContext* B3A520062982CAA4)
		{
			return ((::System::Boolean(*)(::ThirdParty::Json::LitJson::FsmContext*))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_LEXER_STATE25_OFFSET))(B3A520062982CAA4);
		}

		static ::System::Boolean State8(::ThirdParty::Json::LitJson::FsmContext* B3A520062982CAA4)
		{
			return ((::System::Boolean(*)(::ThirdParty::Json::LitJson::FsmContext*))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_LEXER_STATE8_OFFSET))(B3A520062982CAA4);
		}

		static ::System::Boolean State15(::ThirdParty::Json::LitJson::FsmContext* B3A520062982CAA4)
		{
			return ((::System::Boolean(*)(::ThirdParty::Json::LitJson::FsmContext*))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_LEXER_STATE15_OFFSET))(B3A520062982CAA4);
		}

		static ::System::Boolean State21(::ThirdParty::Json::LitJson::FsmContext* B3A520062982CAA4)
		{
			return ((::System::Boolean(*)(::ThirdParty::Json::LitJson::FsmContext*))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_LEXER_STATE21_OFFSET))(B3A520062982CAA4);
		}

		static ::System::Boolean State18(::ThirdParty::Json::LitJson::FsmContext* B3A520062982CAA4)
		{
			return ((::System::Boolean(*)(::ThirdParty::Json::LitJson::FsmContext*))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_LEXER_STATE18_OFFSET))(B3A520062982CAA4);
		}

		static ::System::Boolean State24(::ThirdParty::Json::LitJson::FsmContext* B3A520062982CAA4)
		{
			return ((::System::Boolean(*)(::ThirdParty::Json::LitJson::FsmContext*))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_LEXER_STATE24_OFFSET))(B3A520062982CAA4);
		}

		::System::Int32 get_Token()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_LEXER_GET_TOKEN_OFFSET))(this);
		}

		static ::System::Boolean State10(::ThirdParty::Json::LitJson::FsmContext* B3A520062982CAA4)
		{
			return ((::System::Boolean(*)(::ThirdParty::Json::LitJson::FsmContext*))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_LEXER_STATE10_OFFSET))(B3A520062982CAA4);
		}

		::System::Boolean NextToken()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_LEXER_NEXTTOKEN_OFFSET))(this);
		}

		::System::Boolean get_EndOfInput()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_LEXER_GET_ENDOFINPUT_OFFSET))(this);
		}

		static ::System::Boolean State23(::ThirdParty::Json::LitJson::FsmContext* B3A520062982CAA4)
		{
			return ((::System::Boolean(*)(::ThirdParty::Json::LitJson::FsmContext*))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_LEXER_STATE23_OFFSET))(B3A520062982CAA4);
		}

		::System::Void UngetChar()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_LEXER_UNGETCHAR_OFFSET))(this);
		}

		static ::System::Boolean State26(::ThirdParty::Json::LitJson::FsmContext* B3A520062982CAA4)
		{
			return ((::System::Boolean(*)(::ThirdParty::Json::LitJson::FsmContext*))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_LEXER_STATE26_OFFSET))(B3A520062982CAA4);
		}

		::System::Boolean get_AllowComments()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_LEXER_GET_ALLOWCOMMENTS_OFFSET))(this);
		}

		static ::System::Boolean State20(::ThirdParty::Json::LitJson::FsmContext* B3A520062982CAA4)
		{
			return ((::System::Boolean(*)(::ThirdParty::Json::LitJson::FsmContext*))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_LEXER_STATE20_OFFSET))(B3A520062982CAA4);
		}

		::System::Boolean GetChar()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_LEXER_GETCHAR_OFFSET))(this);
		}

		static ::System::Int32 HexValue(::System::Int32 E49DAE4177E7AD59)
		{
			return ((::System::Int32(*)(::System::Int32))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_LEXER_HEXVALUE_OFFSET))(E49DAE4177E7AD59);
		}

		static ::System::Boolean State13(::ThirdParty::Json::LitJson::FsmContext* B3A520062982CAA4)
		{
			return ((::System::Boolean(*)(::ThirdParty::Json::LitJson::FsmContext*))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_LEXER_STATE13_OFFSET))(B3A520062982CAA4);
		}

		static ::System::Char ProcessEscChar(::System::Int32 EE9BB654A6FE6A01)
		{
			return ((::System::Char(*)(::System::Int32))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_LEXER_PROCESSESCCHAR_OFFSET))(EE9BB654A6FE6A01);
		}

		static ::System::Boolean State1(::ThirdParty::Json::LitJson::FsmContext* B3A520062982CAA4)
		{
			return ((::System::Boolean(*)(::ThirdParty::Json::LitJson::FsmContext*))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_LEXER_STATE1_OFFSET))(B3A520062982CAA4);
		}

		static ::System::Boolean State19(::ThirdParty::Json::LitJson::FsmContext* B3A520062982CAA4)
		{
			return ((::System::Boolean(*)(::ThirdParty::Json::LitJson::FsmContext*))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_LEXER_STATE19_OFFSET))(B3A520062982CAA4);
		}

		static ::System::Boolean State7(::ThirdParty::Json::LitJson::FsmContext* B3A520062982CAA4)
		{
			return ((::System::Boolean(*)(::ThirdParty::Json::LitJson::FsmContext*))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_LEXER_STATE7_OFFSET))(B3A520062982CAA4);
		}

		static ::System::Boolean State28(::ThirdParty::Json::LitJson::FsmContext* B3A520062982CAA4)
		{
			return ((::System::Boolean(*)(::ThirdParty::Json::LitJson::FsmContext*))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_LEXER_STATE28_OFFSET))(B3A520062982CAA4);
		}

		static ::System::Boolean State11(::ThirdParty::Json::LitJson::FsmContext* B3A520062982CAA4)
		{
			return ((::System::Boolean(*)(::ThirdParty::Json::LitJson::FsmContext*))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_LEXER_STATE11_OFFSET))(B3A520062982CAA4);
		}

		static ::System::Boolean State14(::ThirdParty::Json::LitJson::FsmContext* B3A520062982CAA4)
		{
			return ((::System::Boolean(*)(::ThirdParty::Json::LitJson::FsmContext*))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_LEXER_STATE14_OFFSET))(B3A520062982CAA4);
		}

		static ::System::Boolean State12(::ThirdParty::Json::LitJson::FsmContext* B3A520062982CAA4)
		{
			return ((::System::Boolean(*)(::ThirdParty::Json::LitJson::FsmContext*))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_LEXER_STATE12_OFFSET))(B3A520062982CAA4);
		}

		::System::Boolean get_AllowSingleQuotedStrings()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_LEXER_GET_ALLOWSINGLEQUOTEDSTRINGS_OFFSET))(this);
		}

		static ::System::Boolean State3(::ThirdParty::Json::LitJson::FsmContext* B3A520062982CAA4)
		{
			return ((::System::Boolean(*)(::ThirdParty::Json::LitJson::FsmContext*))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_LEXER_STATE3_OFFSET))(B3A520062982CAA4);
		}

		::System::Void set_AllowComments(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_LEXER_SET_ALLOWCOMMENTS_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Boolean State16(::ThirdParty::Json::LitJson::FsmContext* B3A520062982CAA4)
		{
			return ((::System::Boolean(*)(::ThirdParty::Json::LitJson::FsmContext*))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_LEXER_STATE16_OFFSET))(B3A520062982CAA4);
		}

		static ::System::Boolean State2(::ThirdParty::Json::LitJson::FsmContext* B3A520062982CAA4)
		{
			return ((::System::Boolean(*)(::ThirdParty::Json::LitJson::FsmContext*))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_LEXER_STATE2_OFFSET))(B3A520062982CAA4);
		}

		static ::System::Boolean State6(::ThirdParty::Json::LitJson::FsmContext* B3A520062982CAA4)
		{
			return ((::System::Boolean(*)(::ThirdParty::Json::LitJson::FsmContext*))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_LEXER_STATE6_OFFSET))(B3A520062982CAA4);
		}

		::System::String* get_StringValue()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_LEXER_GET_STRINGVALUE_OFFSET))(this);
		}

		static ::System::Void PopulateFsmTables()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_LEXER_POPULATEFSMTABLES_OFFSET))();
		}
	};
}
