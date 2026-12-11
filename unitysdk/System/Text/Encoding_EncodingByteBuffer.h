#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Text { class EncoderFallbackBuffer; }
namespace System::Text { class EncoderNLS; }
namespace System::Text { class Encoding; }

#define SYSTEM_TEXT_ENCODING_ENCODINGBYTEBUFFER_ADDBYTE_1_OFFSET UNITYSDK_OFFSET(0x14197A50)
#define SYSTEM_TEXT_ENCODING_ENCODINGBYTEBUFFER_ADDBYTE_2_OFFSET UNITYSDK_OFFSET(0x14197B20)
#define SYSTEM_TEXT_ENCODING_ENCODINGBYTEBUFFER_ADDBYTE_3_OFFSET UNITYSDK_OFFSET(0x14197C80)
#define SYSTEM_TEXT_ENCODING_ENCODINGBYTEBUFFER_ADDBYTE_OFFSET UNITYSDK_OFFSET(0x141978C0)
#define SYSTEM_TEXT_ENCODING_ENCODINGBYTEBUFFER_GETNEXTCHAR_OFFSET UNITYSDK_OFFSET(0x14197D00)
#define SYSTEM_TEXT_ENCODING_ENCODINGBYTEBUFFER_GET_CHARSUSED_OFFSET UNITYSDK_OFFSET(0x14197D60)
#define SYSTEM_TEXT_ENCODING_ENCODINGBYTEBUFFER_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x14197D80)
#define SYSTEM_TEXT_ENCODING_ENCODINGBYTEBUFFER_GET_MOREDATA_OFFSET UNITYSDK_OFFSET(0x14197CC0)
#define SYSTEM_TEXT_ENCODING_ENCODINGBYTEBUFFER_MOVEPREVIOUS_OFFSET UNITYSDK_OFFSET(0x141979A0)
#define SYSTEM_TEXT_ENCODING_ENCODINGBYTEBUFFER__CTOR_OFFSET UNITYSDK_OFFSET(0x14197620)

namespace System::Text
{
	inline static constexpr unsigned int Encoding_EncodingByteBuffer_TypeDefinitionIndex = 41968;

	class Encoding_EncodingByteBuffer : public ::System::Object
	{
	public:
		::System::Text::Encoding* enc; // 0x10
		::System::Text::EncoderNLS* encoder; // 0x18
		::System::Text::EncoderFallbackBuffer* fallbackBuffer; // 0x20
		::PVOID charEnd; // 0x28
		::PVOID charStart; // 0x30
		::PVOID chars; // 0x38
		::System::Int32 byteCountResult; // 0x40
		::System::Byte _padding0[0x4];
		::PVOID byteEnd; // 0x48
		::PVOID bytes; // 0x50
		::PVOID byteStart; // 0x58

		::System::Void _ctor(::System::Text::Encoding* F6887057766B082B, ::System::Text::EncoderNLS* FD2E62A66294AEC9, ::PVOID BF3221EBAD74AD19, ::System::Int32 B2B0467521B8F1BB, ::PVOID EFDF5CE0C8606887, ::System::Int32 B16616E23DB74D42)
		{
			return ((::System::Void(*)(::PVOID, ::System::Text::Encoding*, ::System::Text::EncoderNLS*, ::PVOID, ::System::Int32, ::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_ENCODING_ENCODINGBYTEBUFFER__CTOR_OFFSET))(this, F6887057766B082B, FD2E62A66294AEC9, BF3221EBAD74AD19, B2B0467521B8F1BB, EFDF5CE0C8606887, B16616E23DB74D42);
		}

		::System::Boolean AddByte(::System::Byte E127E220E7FA5ED0, ::System::Int32 FF79727414E585F4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Byte, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_ENCODING_ENCODINGBYTEBUFFER_ADDBYTE_OFFSET))(this, E127E220E7FA5ED0, FF79727414E585F4);
		}

		::System::Boolean AddByte_1(::System::Byte F3BF185D2F933A04)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Byte))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_ENCODING_ENCODINGBYTEBUFFER_ADDBYTE_1_OFFSET))(this, F3BF185D2F933A04);
		}

		::System::Boolean AddByte_2(::System::Byte F3BF185D2F933A04, ::System::Byte F6A426A0808FBD25)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Byte, ::System::Byte))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_ENCODING_ENCODINGBYTEBUFFER_ADDBYTE_2_OFFSET))(this, F3BF185D2F933A04, F6A426A0808FBD25);
		}

		::System::Boolean AddByte_3(::System::Byte F3BF185D2F933A04, ::System::Byte F6A426A0808FBD25, ::System::Int32 FF79727414E585F4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Byte, ::System::Byte, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_ENCODING_ENCODINGBYTEBUFFER_ADDBYTE_3_OFFSET))(this, F3BF185D2F933A04, F6A426A0808FBD25, FF79727414E585F4);
		}

		::System::Void MovePrevious(::System::Boolean ACEF630A68753DD3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_ENCODING_ENCODINGBYTEBUFFER_MOVEPREVIOUS_OFFSET))(this, ACEF630A68753DD3);
		}

		::System::Boolean get_MoreData()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_ENCODING_ENCODINGBYTEBUFFER_GET_MOREDATA_OFFSET))(this);
		}

		::System::Char GetNextChar()
		{
			return ((::System::Char(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_ENCODING_ENCODINGBYTEBUFFER_GETNEXTCHAR_OFFSET))(this);
		}

		::System::Int32 get_CharsUsed()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_ENCODING_ENCODINGBYTEBUFFER_GET_CHARSUSED_OFFSET))(this);
		}

		::System::Int32 get_Count()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_ENCODING_ENCODINGBYTEBUFFER_GET_COUNT_OFFSET))(this);
		}
	};
}
