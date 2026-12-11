#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Text/DecoderNLS.h"

namespace System::Text { class UnicodeEncoding; }

#define SYSTEM_TEXT_UNICODEENCODING_DECODER_GET_HASSTATE_OFFSET UNITYSDK_OFFSET(0x1413ED10)
#define SYSTEM_TEXT_UNICODEENCODING_DECODER_RESET_OFFSET UNITYSDK_OFFSET(0x1413ECE0)
#define SYSTEM_TEXT_UNICODEENCODING_DECODER__CTOR_OFFSET UNITYSDK_OFFSET(0x1413C5E0)

namespace System::Text
{
	inline static constexpr unsigned int UnicodeEncoding_Decoder_TypeDefinitionIndex = 41684;

	class UnicodeEncoding_Decoder : public ::System::Text::DecoderNLS
	{
	public:
		::System::Char lastChar; // 0x30
		::System::Byte _padding0[0x2];
		::System::Int32 lastByte; // 0x34

		::System::Void _ctor(::System::Text::UnicodeEncoding* AAB44AA58E7E984B)
		{
			return ((::System::Void(*)(::PVOID, ::System::Text::UnicodeEncoding*))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_UNICODEENCODING_DECODER__CTOR_OFFSET))(this, AAB44AA58E7E984B);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_UNICODEENCODING_DECODER_RESET_OFFSET))(this);
		}

		::System::Boolean get_HasState()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_UNICODEENCODING_DECODER_GET_HASSTATE_OFFSET))(this);
		}
	};
}
