#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Text/DecoderFallbackBuffer.h"

namespace System { class String; }
namespace System::Text { class DecoderReplacementFallback; }

#define SYSTEM_TEXT_DECODERREPLACEMENTFALLBACKBUFFER_FALLBACK_OFFSET UNITYSDK_OFFSET(0x141C2750)
#define SYSTEM_TEXT_DECODERREPLACEMENTFALLBACKBUFFER_GETNEXTCHAR_OFFSET UNITYSDK_OFFSET(0x141C27E0)
#define SYSTEM_TEXT_DECODERREPLACEMENTFALLBACKBUFFER_GET_REMAINING_OFFSET UNITYSDK_OFFSET(0x141C27B0)
#define SYSTEM_TEXT_DECODERREPLACEMENTFALLBACKBUFFER_INTERNALFALLBACK_OFFSET UNITYSDK_OFFSET(0x141C27C0)
#define SYSTEM_TEXT_DECODERREPLACEMENTFALLBACKBUFFER_RESET_OFFSET UNITYSDK_OFFSET(0x141C2790)
#define SYSTEM_TEXT_DECODERREPLACEMENTFALLBACKBUFFER__CTOR_OFFSET UNITYSDK_OFFSET(0x141C2720)

namespace System::Text
{
	inline static constexpr unsigned int DecoderReplacementFallbackBuffer_TypeDefinitionIndex = 42047;

	class DecoderReplacementFallbackBuffer : public ::System::Text::DecoderFallbackBuffer
	{
	public:
		::System::String* _strDefault; // 0x20
		::System::Int32 _fallbackCount; // 0x28
		::System::Int32 _fallbackIndex; // 0x2C

		::System::Void _ctor(::System::Text::DecoderReplacementFallback* B3833554704017BC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Text::DecoderReplacementFallback*))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_DECODERREPLACEMENTFALLBACKBUFFER__CTOR_OFFSET))(this, B3833554704017BC);
		}

		::System::Boolean Fallback(::Il2CppArray<::System::Byte>* F6932D36B4B9CE82, ::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Boolean(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_DECODERREPLACEMENTFALLBACKBUFFER_FALLBACK_OFFSET))(this, F6932D36B4B9CE82, A49D34EC4D431153);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_DECODERREPLACEMENTFALLBACKBUFFER_RESET_OFFSET))(this);
		}

		::System::Int32 get_Remaining()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_DECODERREPLACEMENTFALLBACKBUFFER_GET_REMAINING_OFFSET))(this);
		}

		::System::Int32 InternalFallback(::Il2CppArray<::System::Byte>* E3FEC88589E9A39C, ::PVOID F4A8C415D467FAE8)
		{
			return ((::System::Int32(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_DECODERREPLACEMENTFALLBACKBUFFER_INTERNALFALLBACK_OFFSET))(this, E3FEC88589E9A39C, F4A8C415D467FAE8);
		}

		::System::Char GetNextChar()
		{
			return ((::System::Char(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_DECODERREPLACEMENTFALLBACKBUFFER_GETNEXTCHAR_OFFSET))(this);
		}
	};
}
