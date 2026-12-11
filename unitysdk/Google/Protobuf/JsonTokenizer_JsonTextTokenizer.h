#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/Protobuf/JsonTokenizer.h"
#include "unitysdk/Google/Protobuf/JsonTokenizer_JsonTextTokenizer_State.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::Protobuf { class JsonToken; }
namespace Google::Protobuf { class JsonTokenizer_JsonTextTokenizer_PushBackReader; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class Stack_1; }
namespace System::IO { class TextReader; }
namespace System::Text { class StringBuilder; }

#define GOOGLE_PROTOBUF_JSONTOKENIZER_JSONTEXTTOKENIZER_CONSUMEDIGITS_OFFSET UNITYSDK_OFFSET(0x13C9C8E0)
#define GOOGLE_PROTOBUF_JSONTOKENIZER_JSONTEXTTOKENIZER_CONSUMELITERAL_OFFSET UNITYSDK_OFFSET(0x13C9B990)
#define GOOGLE_PROTOBUF_JSONTOKENIZER_JSONTEXTTOKENIZER_NEXTIMPL_OFFSET UNITYSDK_OFFSET(0x13C9ABF0)
#define GOOGLE_PROTOBUF_JSONTOKENIZER_JSONTEXTTOKENIZER_POPCONTAINER_OFFSET UNITYSDK_OFFSET(0x13C9B8C0)
#define GOOGLE_PROTOBUF_JSONTOKENIZER_JSONTEXTTOKENIZER_READESCAPEDCHARACTER_OFFSET UNITYSDK_OFFSET(0x13C9BF50)
#define GOOGLE_PROTOBUF_JSONTOKENIZER_JSONTEXTTOKENIZER_READEXP_OFFSET UNITYSDK_OFFSET(0x13C9C6F0)
#define GOOGLE_PROTOBUF_JSONTOKENIZER_JSONTEXTTOKENIZER_READFRAC_OFFSET UNITYSDK_OFFSET(0x13C9C600)
#define GOOGLE_PROTOBUF_JSONTOKENIZER_JSONTEXTTOKENIZER_READINT_OFFSET UNITYSDK_OFFSET(0x13C9C470)
#define GOOGLE_PROTOBUF_JSONTOKENIZER_JSONTEXTTOKENIZER_READNUMBER_OFFSET UNITYSDK_OFFSET(0x13C9BAB0)
#define GOOGLE_PROTOBUF_JSONTOKENIZER_JSONTEXTTOKENIZER_READSTRING_OFFSET UNITYSDK_OFFSET(0x13C9B5C0)
#define GOOGLE_PROTOBUF_JSONTOKENIZER_JSONTEXTTOKENIZER_READUNICODEESCAPE_OFFSET UNITYSDK_OFFSET(0x13C9C0F0)
#define GOOGLE_PROTOBUF_JSONTOKENIZER_JSONTEXTTOKENIZER_VALIDATEANDMODIFYSTATEFORVALUE_OFFSET UNITYSDK_OFFSET(0x13C9B7B0)
#define GOOGLE_PROTOBUF_JSONTOKENIZER_JSONTEXTTOKENIZER_VALIDATESTATE_OFFSET UNITYSDK_OFFSET(0x13C9B550)
#define GOOGLE_PROTOBUF_JSONTOKENIZER_JSONTEXTTOKENIZER__CCTOR_OFFSET UNITYSDK_OFFSET(0x13C9C9F0)
#define GOOGLE_PROTOBUF_JSONTOKENIZER_JSONTEXTTOKENIZER__CTOR_OFFSET UNITYSDK_OFFSET(0x13C9A960)

namespace Google::Protobuf
{
	inline static constexpr unsigned int JsonTokenizer_JsonTextTokenizer_TypeDefinitionIndex = 56192;

	class JsonTokenizer_JsonTextTokenizer : public ::Google::Protobuf::JsonTokenizer
	{
	public:
		static ::Google::Protobuf::JsonTokenizer_JsonTextTokenizer_State* StaticGet_ValueStates()
		{
			return (::Google::Protobuf::JsonTokenizer_JsonTextTokenizer_State*)Il2CppClass::FromTypeDefinitionIndex(JsonTokenizer_JsonTextTokenizer_TypeDefinitionIndex)->GetStaticField(0x9D90, 1);
		}
		::Google::Protobuf::JsonTokenizer_JsonTextTokenizer_PushBackReader* reader; // 0x20
		::System::Collections::Generic::Stack_1<::System::Object*>* containerStack; // 0x28
		::Google::Protobuf::JsonTokenizer_JsonTextTokenizer_State state; // 0x30

		::System::Void _ctor(::System::IO::TextReader* E7463CBF5EA2F720)
		{
			return ((::System::Void(*)(::PVOID, ::System::IO::TextReader*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_JSONTOKENIZER_JSONTEXTTOKENIZER__CTOR_OFFSET))(this, E7463CBF5EA2F720);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_JSONTOKENIZER_JSONTEXTTOKENIZER__CCTOR_OFFSET))();
		}

		::Google::Protobuf::JsonToken* NextImpl()
		{
			return ((::Google::Protobuf::JsonToken*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_JSONTOKENIZER_JSONTEXTTOKENIZER_NEXTIMPL_OFFSET))(this);
		}

		::System::Void ValidateState(::Google::Protobuf::JsonTokenizer_JsonTextTokenizer_State F17AAC39C76CD69D, ::System::String* E66A3137AA1148C3)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::JsonTokenizer_JsonTextTokenizer_State, ::System::String*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_JSONTOKENIZER_JSONTEXTTOKENIZER_VALIDATESTATE_OFFSET))(this, F17AAC39C76CD69D, E66A3137AA1148C3);
		}

		::System::String* ReadString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_JSONTOKENIZER_JSONTEXTTOKENIZER_READSTRING_OFFSET))(this);
		}

		::System::Char ReadEscapedCharacter()
		{
			return ((::System::Char(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_JSONTOKENIZER_JSONTEXTTOKENIZER_READESCAPEDCHARACTER_OFFSET))(this);
		}

		::System::Char ReadUnicodeEscape()
		{
			return ((::System::Char(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_JSONTOKENIZER_JSONTEXTTOKENIZER_READUNICODEESCAPE_OFFSET))(this);
		}

		::System::Void ConsumeLiteral(::System::String* A2844BA7B3ADC246)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_JSONTOKENIZER_JSONTEXTTOKENIZER_CONSUMELITERAL_OFFSET))(this, A2844BA7B3ADC246);
		}

		::System::Double ReadNumber(::System::Char EAF92CCB5A69E19C)
		{
			return ((::System::Double(*)(::PVOID, ::System::Char))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_JSONTOKENIZER_JSONTEXTTOKENIZER_READNUMBER_OFFSET))(this, EAF92CCB5A69E19C);
		}

		::System::Nullable_1<::System::Char> ReadInt(::System::Text::StringBuilder* FFBFD5E0390522F2)
		{
			return ((::System::Nullable_1<::System::Char>(*)(::PVOID, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_JSONTOKENIZER_JSONTEXTTOKENIZER_READINT_OFFSET))(this, FFBFD5E0390522F2);
		}

		::System::Nullable_1<::System::Char> ReadFrac(::System::Text::StringBuilder* FFBFD5E0390522F2)
		{
			return ((::System::Nullable_1<::System::Char>(*)(::PVOID, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_JSONTOKENIZER_JSONTEXTTOKENIZER_READFRAC_OFFSET))(this, FFBFD5E0390522F2);
		}

		::System::Nullable_1<::System::Char> ReadExp(::System::Text::StringBuilder* FFBFD5E0390522F2)
		{
			return ((::System::Nullable_1<::System::Char>(*)(::PVOID, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_JSONTOKENIZER_JSONTEXTTOKENIZER_READEXP_OFFSET))(this, FFBFD5E0390522F2);
		}

		::System::Nullable_1<::System::Char> ConsumeDigits(::System::Text::StringBuilder* FFBFD5E0390522F2, ::System::Int32& A8641AFB2F850245)
		{
			return ((::System::Nullable_1<::System::Char>(*)(::PVOID, ::System::Text::StringBuilder*, ::System::Int32&))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_JSONTOKENIZER_JSONTEXTTOKENIZER_CONSUMEDIGITS_OFFSET))(this, FFBFD5E0390522F2, A8641AFB2F850245);
		}

		::System::Void ValidateAndModifyStateForValue(::System::String* E66A3137AA1148C3)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_JSONTOKENIZER_JSONTEXTTOKENIZER_VALIDATEANDMODIFYSTATEFORVALUE_OFFSET))(this, E66A3137AA1148C3);
		}

		::System::Void PopContainer()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_JSONTOKENIZER_JSONTEXTTOKENIZER_POPCONTAINER_OFFSET))(this);
		}
	};
}
