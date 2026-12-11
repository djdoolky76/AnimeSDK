#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Text/EncoderNLS.h"

namespace System::Text { class UTF8Encoding; }

#define SYSTEM_TEXT_UTF8ENCODING_UTF8ENCODER_GET_HASSTATE_OFFSET UNITYSDK_OFFSET(0x1417ED60)
#define SYSTEM_TEXT_UTF8ENCODING_UTF8ENCODER_RESET_OFFSET UNITYSDK_OFFSET(0x1417ED30)
#define SYSTEM_TEXT_UTF8ENCODING_UTF8ENCODER__CTOR_OFFSET UNITYSDK_OFFSET(0x1417CE50)

namespace System::Text
{
	inline static constexpr unsigned int UTF8Encoding_UTF8Encoder_TypeDefinitionIndex = 41875;

	class UTF8Encoding_UTF8Encoder : public ::System::Text::EncoderNLS
	{
	public:
		::System::Int32 surrogateChar; // 0x30

		::System::Void _ctor(::System::Text::UTF8Encoding* AAB44AA58E7E984B)
		{
			return ((::System::Void(*)(::PVOID, ::System::Text::UTF8Encoding*))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_UTF8ENCODING_UTF8ENCODER__CTOR_OFFSET))(this, AAB44AA58E7E984B);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_UTF8ENCODING_UTF8ENCODER_RESET_OFFSET))(this);
		}

		::System::Boolean get_HasState()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_UTF8ENCODING_UTF8ENCODER_GET_HASSTATE_OFFSET))(this);
		}
	};
}
