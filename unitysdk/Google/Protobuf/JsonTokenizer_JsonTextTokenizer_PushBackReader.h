#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class InvalidJsonException; }
namespace System { class String; }
namespace System::IO { class TextReader; }

#define GOOGLE_PROTOBUF_JSONTOKENIZER_JSONTEXTTOKENIZER_PUSHBACKREADER_CREATEEXCEPTION_OFFSET UNITYSDK_OFFSET(0x13C9BE70)
#define GOOGLE_PROTOBUF_JSONTOKENIZER_JSONTEXTTOKENIZER_PUSHBACKREADER_PUSHBACK_OFFSET UNITYSDK_OFFSET(0x13C9C420)
#define GOOGLE_PROTOBUF_JSONTOKENIZER_JSONTEXTTOKENIZER_PUSHBACKREADER_READORFAIL_OFFSET UNITYSDK_OFFSET(0x13C9BEE0)
#define GOOGLE_PROTOBUF_JSONTOKENIZER_JSONTEXTTOKENIZER_PUSHBACKREADER_READ_OFFSET UNITYSDK_OFFSET(0x13C9B500)
#define GOOGLE_PROTOBUF_JSONTOKENIZER_JSONTEXTTOKENIZER_PUSHBACKREADER__CTOR_OFFSET UNITYSDK_OFFSET(0x13C9ABE0)

namespace Google::Protobuf
{
	inline static constexpr unsigned int JsonTokenizer_JsonTextTokenizer_PushBackReader_TypeDefinitionIndex = 56191;

	class JsonTokenizer_JsonTextTokenizer_PushBackReader : public ::System::Object
	{
	public:
		::System::IO::TextReader* reader; // 0x10
		::System::Nullable_1<::System::Char> nextChar; // 0x18

		::System::Void _ctor(::System::IO::TextReader* E7463CBF5EA2F720)
		{
			return ((::System::Void(*)(::PVOID, ::System::IO::TextReader*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_JSONTOKENIZER_JSONTEXTTOKENIZER_PUSHBACKREADER__CTOR_OFFSET))(this, E7463CBF5EA2F720);
		}

		::System::Nullable_1<::System::Char> Read()
		{
			return ((::System::Nullable_1<::System::Char>(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_JSONTOKENIZER_JSONTEXTTOKENIZER_PUSHBACKREADER_READ_OFFSET))(this);
		}

		::System::Char ReadOrFail(::System::String* F606084B1C05CF37)
		{
			return ((::System::Char(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_JSONTOKENIZER_JSONTEXTTOKENIZER_PUSHBACKREADER_READORFAIL_OFFSET))(this, F606084B1C05CF37);
		}

		::System::Void PushBack(::System::Char A9CF98C4ADA39894)
		{
			return ((::System::Void(*)(::PVOID, ::System::Char))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_JSONTOKENIZER_JSONTEXTTOKENIZER_PUSHBACKREADER_PUSHBACK_OFFSET))(this, A9CF98C4ADA39894);
		}

		::Google::Protobuf::InvalidJsonException* CreateException(::System::String* E4F2DCCA5EBA2BCF)
		{
			return ((::Google::Protobuf::InvalidJsonException*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_JSONTOKENIZER_JSONTEXTTOKENIZER_PUSHBACKREADER_CREATEEXCEPTION_OFFSET))(this, E4F2DCCA5EBA2BCF);
		}
	};
}
