#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Text/EncoderNLS.h"

namespace System::Text { class UTF7Encoding; }

#define SYSTEM_TEXT_UTF7ENCODING_ENCODER_GET_HASSTATE_OFFSET UNITYSDK_OFFSET(0x1414C950)
#define SYSTEM_TEXT_UTF7ENCODING_ENCODER_RESET_OFFSET UNITYSDK_OFFSET(0x1414C920)
#define SYSTEM_TEXT_UTF7ENCODING_ENCODER__CTOR_OFFSET UNITYSDK_OFFSET(0x1414B920)

namespace System::Text
{
	inline static constexpr unsigned int UTF7Encoding_Encoder_TypeDefinitionIndex = 41721;

	class UTF7Encoding_Encoder : public ::System::Text::EncoderNLS
	{
	public:
		::System::Int32 bitCount; // 0x30
		::System::Int32 bits; // 0x34

		::System::Void _ctor(::System::Text::UTF7Encoding* AAB44AA58E7E984B)
		{
			return ((::System::Void(*)(::PVOID, ::System::Text::UTF7Encoding*))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_UTF7ENCODING_ENCODER__CTOR_OFFSET))(this, AAB44AA58E7E984B);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_UTF7ENCODING_ENCODER_RESET_OFFSET))(this);
		}

		::System::Boolean get_HasState()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_UTF7ENCODING_ENCODER_GET_HASSTATE_OFFSET))(this);
		}
	};
}
