#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/ThirdParty/Json/LitJson/Condition.h"
#include "unitysdk/System/DateTime.h"
#include "unitysdk/System/Decimal.h"
#include "unitysdk/System/Nullable_1.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class Stack_1; }
namespace System::Globalization { class NumberFormatInfo; }
namespace System::IO { class TextWriter; }
namespace System::Text { class StringBuilder; }
namespace ThirdParty::Json::LitJson { class WriterContext; }

#define THIRDPARTY_JSON_LITJSON_JSONWRITER_DOVALIDATION_OFFSET UNITYSDK_OFFSET(0xD5A14D0)
#define THIRDPARTY_JSON_LITJSON_JSONWRITER_GET_INDENTVALUE_OFFSET UNITYSDK_OFFSET(0xD5A1B30)
#define THIRDPARTY_JSON_LITJSON_JSONWRITER_GET_PRETTYPRINT_OFFSET UNITYSDK_OFFSET(0xD5A2C20)
#define THIRDPARTY_JSON_LITJSON_JSONWRITER_GET_TEXTWRITER_OFFSET UNITYSDK_OFFSET(0xD5A2470)
#define THIRDPARTY_JSON_LITJSON_JSONWRITER_GET_VALIDATE_OFFSET UNITYSDK_OFFSET(0xD5A19E0)
#define THIRDPARTY_JSON_LITJSON_JSONWRITER_INDENT_OFFSET UNITYSDK_OFFSET(0xD5A2C10)
#define THIRDPARTY_JSON_LITJSON_JSONWRITER_INIT_OFFSET UNITYSDK_OFFSET(0xD5A1FC0)
#define THIRDPARTY_JSON_LITJSON_JSONWRITER_INTTOHEX_OFFSET UNITYSDK_OFFSET(0xD5A1E60)
#define THIRDPARTY_JSON_LITJSON_JSONWRITER_PUTNEWLINE_1_OFFSET UNITYSDK_OFFSET(0xD5A21E0)
#define THIRDPARTY_JSON_LITJSON_JSONWRITER_PUTNEWLINE_OFFSET UNITYSDK_OFFSET(0xD5A1740)
#define THIRDPARTY_JSON_LITJSON_JSONWRITER_PUTSTRING_OFFSET UNITYSDK_OFFSET(0xD5A1B40)
#define THIRDPARTY_JSON_LITJSON_JSONWRITER_PUT_OFFSET UNITYSDK_OFFSET(0xD5A1750)
#define THIRDPARTY_JSON_LITJSON_JSONWRITER_RESET_OFFSET UNITYSDK_OFFSET(0xD5A2590)
#define THIRDPARTY_JSON_LITJSON_JSONWRITER_SET_INDENTVALUE_OFFSET UNITYSDK_OFFSET(0xD5A3630)
#define THIRDPARTY_JSON_LITJSON_JSONWRITER_SET_PRETTYPRINT_OFFSET UNITYSDK_OFFSET(0xD5A17E0)
#define THIRDPARTY_JSON_LITJSON_JSONWRITER_SET_VALIDATE_OFFSET UNITYSDK_OFFSET(0xD5A28F0)
#define THIRDPARTY_JSON_LITJSON_JSONWRITER_TOSTRING_OFFSET UNITYSDK_OFFSET(0xD5A28C0)
#define THIRDPARTY_JSON_LITJSON_JSONWRITER_UNINDENT_OFFSET UNITYSDK_OFFSET(0xD5A2460)
#define THIRDPARTY_JSON_LITJSON_JSONWRITER_WRITEARRAYEND_OFFSET UNITYSDK_OFFSET(0xD5A22C0)
#define THIRDPARTY_JSON_LITJSON_JSONWRITER_WRITEARRAYSTART_OFFSET UNITYSDK_OFFSET(0xD5A2AA0)
#define THIRDPARTY_JSON_LITJSON_JSONWRITER_WRITEOBJECTEND_OFFSET UNITYSDK_OFFSET(0xD5A2900)
#define THIRDPARTY_JSON_LITJSON_JSONWRITER_WRITEOBJECTSTART_OFFSET UNITYSDK_OFFSET(0xD5A34C0)
#define THIRDPARTY_JSON_LITJSON_JSONWRITER_WRITEPROPERTYNAME_OFFSET UNITYSDK_OFFSET(0xD5A20D0)
#define THIRDPARTY_JSON_LITJSON_JSONWRITER_WRITERAW_OFFSET UNITYSDK_OFFSET(0xD5A17F0)
#define THIRDPARTY_JSON_LITJSON_JSONWRITER_WRITE_10_OFFSET UNITYSDK_OFFSET(0xD5A33B0)
#define THIRDPARTY_JSON_LITJSON_JSONWRITER_WRITE_1_OFFSET UNITYSDK_OFFSET(0xD5A1910)
#define THIRDPARTY_JSON_LITJSON_JSONWRITER_WRITE_2_OFFSET UNITYSDK_OFFSET(0xD5A19F0)
#define THIRDPARTY_JSON_LITJSON_JSONWRITER_WRITE_3_OFFSET UNITYSDK_OFFSET(0xD5A2480)
#define THIRDPARTY_JSON_LITJSON_JSONWRITER_WRITE_4_OFFSET UNITYSDK_OFFSET(0xD5A27B0)
#define THIRDPARTY_JSON_LITJSON_JSONWRITER_WRITE_5_OFFSET UNITYSDK_OFFSET(0xD5A2C30)
#define THIRDPARTY_JSON_LITJSON_JSONWRITER_WRITE_6_OFFSET UNITYSDK_OFFSET(0xD5A2ED0)
#define THIRDPARTY_JSON_LITJSON_JSONWRITER_WRITE_7_OFFSET UNITYSDK_OFFSET(0xD5A2FE0)
#define THIRDPARTY_JSON_LITJSON_JSONWRITER_WRITE_8_OFFSET UNITYSDK_OFFSET(0xD5A3160)
#define THIRDPARTY_JSON_LITJSON_JSONWRITER_WRITE_9_OFFSET UNITYSDK_OFFSET(0xD5A3230)
#define THIRDPARTY_JSON_LITJSON_JSONWRITER_WRITE_OFFSET UNITYSDK_OFFSET(0xD5A1390)
#define THIRDPARTY_JSON_LITJSON_JSONWRITER__CCTOR_OFFSET UNITYSDK_OFFSET(0xD5A2790)
#define THIRDPARTY_JSON_LITJSON_JSONWRITER__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD5A26A0)
#define THIRDPARTY_JSON_LITJSON_JSONWRITER__CTOR_2_OFFSET UNITYSDK_OFFSET(0xD5A2720)
#define THIRDPARTY_JSON_LITJSON_JSONWRITER__CTOR_OFFSET UNITYSDK_OFFSET(0xD5A1F70)

namespace ThirdParty::Json::LitJson
{
	inline static constexpr unsigned int JsonWriter_TypeDefinitionIndex = 41073;

	class JsonWriter : public ::System::Object
	{
	public:
		static ::System::Globalization::NumberFormatInfo** StaticGet_number_format()
		{
			return (::System::Globalization::NumberFormatInfo**)Il2CppClass::FromTypeDefinitionIndex(JsonWriter_TypeDefinitionIndex)->GetStaticField(0x16E8, 2);
		}
		::System::IO::TextWriter* writer; // 0x10
		::ThirdParty::Json::LitJson::WriterContext* context; // 0x18
		::Il2CppArray<::System::Char>* hex_seq; // 0x20
		::System::Text::StringBuilder* inst_string_builder; // 0x28
		::System::Collections::Generic::Stack_1<::ThirdParty::Json::LitJson::WriterContext*>* ctx_stack; // 0x30
		::System::Int32 indent_value; // 0x38
		::System::Boolean pretty_print; // 0x3C
		::System::Boolean validate; // 0x3D
		::System::Boolean has_reached_end; // 0x3E
		::System::Byte _padding0[0x1];
		::System::Int32 indentation; // 0x40

		::System::Void _ctor(::System::IO::TextWriter* B206610914361C19)
		{
			return ((::System::Void(*)(::PVOID, ::System::IO::TextWriter*))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_JSONWRITER__CTOR_OFFSET))(this, B206610914361C19);
		}

		::System::Void _ctor_1(::System::Text::StringBuilder* F6B9AE4BB8478CD7)
		{
			return ((::System::Void(*)(::PVOID, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_JSONWRITER__CTOR_1_OFFSET))(this, F6B9AE4BB8478CD7);
		}

		::System::Void _ctor_2()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_JSONWRITER__CTOR_2_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_JSONWRITER__CCTOR_OFFSET))();
		}

		::System::Void Write(::System::Nullable_1<::System::Boolean> F574B63336C8622F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Nullable_1<::System::Boolean>))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_JSONWRITER_WRITE_OFFSET))(this, F574B63336C8622F);
		}

		::System::Void set_PrettyPrint(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_JSONWRITER_SET_PRETTYPRINT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteRaw(::System::String* B672955B96487E21)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_JSONWRITER_WRITERAW_OFFSET))(this, B672955B96487E21);
		}

		::System::Void Write_1(::System::Boolean F574B63336C8622F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_JSONWRITER_WRITE_1_OFFSET))(this, F574B63336C8622F);
		}

		::System::Boolean get_Validate()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_JSONWRITER_GET_VALIDATE_OFFSET))(this);
		}

		::System::Void Write_2(::System::Decimal AE15C5AA9A92795E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Decimal))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_JSONWRITER_WRITE_2_OFFSET))(this, AE15C5AA9A92795E);
		}

		::System::Int32 get_IndentValue()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_JSONWRITER_GET_INDENTVALUE_OFFSET))(this);
		}

		::System::Void PutString(::System::String* B672955B96487E21)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_JSONWRITER_PUTSTRING_OFFSET))(this, B672955B96487E21);
		}

		::System::Void WritePropertyName(::System::String* B31C3B89D93AA1DA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_JSONWRITER_WRITEPROPERTYNAME_OFFSET))(this, B31C3B89D93AA1DA);
		}

		::System::Void PutNewline()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_JSONWRITER_PUTNEWLINE_OFFSET))(this);
		}

		::System::Void WriteArrayEnd()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_JSONWRITER_WRITEARRAYEND_OFFSET))(this);
		}

		::System::IO::TextWriter* get_TextWriter()
		{
			return ((::System::IO::TextWriter*(*)(::PVOID))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_JSONWRITER_GET_TEXTWRITER_OFFSET))(this);
		}

		::System::Void Write_3(::System::UInt64 AE15C5AA9A92795E)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_JSONWRITER_WRITE_3_OFFSET))(this, AE15C5AA9A92795E);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_JSONWRITER_RESET_OFFSET))(this);
		}

		static ::System::Void IntToHex(::System::Int32 FE6160C56CD6FF71, ::Il2CppArray<::System::Char>* F3C2BA6839587B67)
		{
			return ((::System::Void(*)(::System::Int32, ::Il2CppArray<::System::Char>*))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_JSONWRITER_INTTOHEX_OFFSET))(FE6160C56CD6FF71, F3C2BA6839587B67);
		}

		::System::Void Write_4(::System::Int64 AE15C5AA9A92795E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_JSONWRITER_WRITE_4_OFFSET))(this, AE15C5AA9A92795E);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_JSONWRITER_TOSTRING_OFFSET))(this);
		}

		::System::Void set_Validate(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_JSONWRITER_SET_VALIDATE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteObjectEnd()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_JSONWRITER_WRITEOBJECTEND_OFFSET))(this);
		}

		::System::Void WriteArrayStart()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_JSONWRITER_WRITEARRAYSTART_OFFSET))(this);
		}

		::System::Boolean get_PrettyPrint()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_JSONWRITER_GET_PRETTYPRINT_OFFSET))(this);
		}

		::System::Void PutNewline_1(::System::Boolean F5939FB12ACB2077)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_JSONWRITER_PUTNEWLINE_1_OFFSET))(this, F5939FB12ACB2077);
		}

		::System::Void Write_5(::System::Double AE15C5AA9A92795E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_JSONWRITER_WRITE_5_OFFSET))(this, AE15C5AA9A92795E);
		}

		::System::Void Write_6(::System::Int32 AE15C5AA9A92795E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_JSONWRITER_WRITE_6_OFFSET))(this, AE15C5AA9A92795E);
		}

		::System::Void Put(::System::String* B672955B96487E21)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_JSONWRITER_PUT_OFFSET))(this, B672955B96487E21);
		}

		::System::Void Write_7(::System::Nullable_1<::System::Int32> AE15C5AA9A92795E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Nullable_1<::System::Int32>))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_JSONWRITER_WRITE_7_OFFSET))(this, AE15C5AA9A92795E);
		}

		::System::Void Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_JSONWRITER_INIT_OFFSET))(this);
		}

		::System::Void Write_8(::System::String* B672955B96487E21)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_JSONWRITER_WRITE_8_OFFSET))(this, B672955B96487E21);
		}

		::System::Void Write_9(::System::DateTime E32D26B02A17383A)
		{
			return ((::System::Void(*)(::PVOID, ::System::DateTime))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_JSONWRITER_WRITE_9_OFFSET))(this, E32D26B02A17383A);
		}

		::System::Void Write_10(::System::UInt32 AE15C5AA9A92795E)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_JSONWRITER_WRITE_10_OFFSET))(this, AE15C5AA9A92795E);
		}

		::System::Void WriteObjectStart()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_JSONWRITER_WRITEOBJECTSTART_OFFSET))(this);
		}

		::System::Void set_IndentValue(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_JSONWRITER_SET_INDENTVALUE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Indent()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_JSONWRITER_INDENT_OFFSET))(this);
		}

		::System::Void Unindent()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_JSONWRITER_UNINDENT_OFFSET))(this);
		}

		::System::Void DoValidation(::ThirdParty::Json::LitJson::Condition BD48FE69407B967B)
		{
			return ((::System::Void(*)(::PVOID, ::ThirdParty::Json::LitJson::Condition))((::PBYTE)hIl2Cpp + THIRDPARTY_JSON_LITJSON_JSONWRITER_DOVALIDATION_OFFSET))(this, BD48FE69407B967B);
		}
	};
}
