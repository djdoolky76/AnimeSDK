#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Text/DecoderNLS.h"

namespace System::Text { class UTF7Encoding; }

#define SYSTEM_TEXT_UTF7ENCODING_DECODER_GET_HASSTATE_OFFSET UNITYSDK_OFFSET(0x1414C910)
#define SYSTEM_TEXT_UTF7ENCODING_DECODER_RESET_OFFSET UNITYSDK_OFFSET(0x1414C8E0)
#define SYSTEM_TEXT_UTF7ENCODING_DECODER__CTOR_OFFSET UNITYSDK_OFFSET(0x1414B090)

namespace System::Text
{
	inline static constexpr unsigned int UTF7Encoding_Decoder_TypeDefinitionIndex = 41720;

	class UTF7Encoding_Decoder : public ::System::Text::DecoderNLS
	{
	public:
		::System::Int32 bits; // 0x30
		::System::Boolean firstByte; // 0x34
		::System::Byte _padding0[0x3];
		::System::Int32 bitCount; // 0x38

		::System::Void _ctor(::System::Text::UTF7Encoding* AAB44AA58E7E984B)
		{
			return ((::System::Void(*)(::PVOID, ::System::Text::UTF7Encoding*))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_UTF7ENCODING_DECODER__CTOR_OFFSET))(this, AAB44AA58E7E984B);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_UTF7ENCODING_DECODER_RESET_OFFSET))(this);
		}

		::System::Boolean get_HasState()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_UTF7ENCODING_DECODER_GET_HASSTATE_OFFSET))(this);
		}
	};
}
