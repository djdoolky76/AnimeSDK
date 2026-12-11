#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ReadOnlySpan_1.h"
#include "unitysdk/System/Span_1.h"

namespace System::Text { class DecoderFallback; }
namespace System::Text { class DecoderFallbackBuffer; }

#define SYSTEM_TEXT_DECODER_CONVERT_1_OFFSET UNITYSDK_OFFSET(0x1431E8B0)
#define SYSTEM_TEXT_DECODER_CONVERT_OFFSET UNITYSDK_OFFSET(0x1431E280)
#define SYSTEM_TEXT_DECODER_GETCHARCOUNT_1_OFFSET UNITYSDK_OFFSET(0x1431E5E0)
#define SYSTEM_TEXT_DECODER_GETCHARCOUNT_OFFSET UNITYSDK_OFFSET(0x1431E000)
#define SYSTEM_TEXT_DECODER_GETCHARS_1_OFFSET UNITYSDK_OFFSET(0x1431E220)
#define SYSTEM_TEXT_DECODER_GETCHARS_3_OFFSET UNITYSDK_OFFSET(0x1431E600)
#define SYSTEM_TEXT_DECODER_GETCHARS_OFFSET UNITYSDK_OFFSET(0x1431E130)
#define SYSTEM_TEXT_DECODER_GET_FALLBACKBUFFER_OFFSET UNITYSDK_OFFSET(0x1431E170)
#define SYSTEM_TEXT_DECODER_GET_FALLBACK_OFFSET UNITYSDK_OFFSET(0x1431E5D0)
#define SYSTEM_TEXT_DECODER_GET_INTERNALHASFALLBACKBUFFER_OFFSET UNITYSDK_OFFSET(0x1431E7E0)
#define SYSTEM_TEXT_DECODER_RESET_OFFSET UNITYSDK_OFFSET(0x1431E7F0)
#define SYSTEM_TEXT_DECODER__CTOR_OFFSET UNITYSDK_OFFSET(0x1431E8A0)

namespace System::Text
{
	inline static constexpr unsigned int Decoder_TypeDefinitionIndex = 42980;

	class Decoder : public ::System::Object
	{
	public:
		::System::Text::DecoderFallback* _fallback; // 0x10
		::System::Text::DecoderFallbackBuffer* _fallbackBuffer; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_DECODER__CTOR_OFFSET))(this);
		}

		::System::Int32 GetCharCount(::PVOID E3FEC88589E9A39C, ::System::Int32 A8641AFB2F850245, ::System::Boolean E446B1020618C183)
		{
			return ((::System::Int32(*)(::PVOID, ::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_DECODER_GETCHARCOUNT_OFFSET))(this, E3FEC88589E9A39C, A8641AFB2F850245, E446B1020618C183);
		}

		::System::Int32 GetChars(::Il2CppArray<::System::Byte>* E3FEC88589E9A39C, ::System::Int32 AB6CA1CB9E049699, ::System::Int32 A3F11AF20836BE20, ::Il2CppArray<::System::Char>* E301D22FEF806267, ::System::Int32 B92A6EF0A57DC0F7, ::System::Boolean E446B1020618C183)
		{
			return ((::System::Int32(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_DECODER_GETCHARS_OFFSET))(this, E3FEC88589E9A39C, AB6CA1CB9E049699, A3F11AF20836BE20, E301D22FEF806267, B92A6EF0A57DC0F7, E446B1020618C183);
		}

		::System::Text::DecoderFallbackBuffer* get_FallbackBuffer()
		{
			return ((::System::Text::DecoderFallbackBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_DECODER_GET_FALLBACKBUFFER_OFFSET))(this);
		}

		::System::Int32 GetChars_1(::System::ReadOnlySpan_1<::System::Byte> E3FEC88589E9A39C, ::System::Span_1<::System::Char> E301D22FEF806267, ::System::Boolean E446B1020618C183)
		{
			return ((::System::Int32(*)(::PVOID, ::System::ReadOnlySpan_1<::System::Byte>, ::System::Span_1<::System::Char>, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_DECODER_GETCHARS_1_OFFSET))(this, E3FEC88589E9A39C, E301D22FEF806267, E446B1020618C183);
		}

		::System::Void Convert(::Il2CppArray<::System::Byte>* E3FEC88589E9A39C, ::System::Int32 AB6CA1CB9E049699, ::System::Int32 A3F11AF20836BE20, ::Il2CppArray<::System::Char>* E301D22FEF806267, ::System::Int32 B92A6EF0A57DC0F7, ::System::Int32 BCB2C2AC16096BA7, ::System::Boolean E446B1020618C183, ::System::Int32& F016207BA9669CF7, ::System::Int32& A608E017077EB91D, ::System::Boolean& F2CD5479652AE2A5)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Int32&, ::System::Int32&, ::System::Boolean&))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_DECODER_CONVERT_OFFSET))(this, E3FEC88589E9A39C, AB6CA1CB9E049699, A3F11AF20836BE20, E301D22FEF806267, B92A6EF0A57DC0F7, BCB2C2AC16096BA7, E446B1020618C183, F016207BA9669CF7, A608E017077EB91D, F2CD5479652AE2A5);
		}

		::System::Text::DecoderFallback* get_Fallback()
		{
			return ((::System::Text::DecoderFallback*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_DECODER_GET_FALLBACK_OFFSET))(this);
		}

		::System::Int32 GetCharCount_1(::Il2CppArray<::System::Byte>* E3FEC88589E9A39C, ::System::Int32 A49D34EC4D431153, ::System::Int32 A8641AFB2F850245, ::System::Boolean E446B1020618C183)
		{
			return ((::System::Int32(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_DECODER_GETCHARCOUNT_1_OFFSET))(this, E3FEC88589E9A39C, A49D34EC4D431153, A8641AFB2F850245, E446B1020618C183);
		}

		::System::Int32 GetChars_3(::PVOID E3FEC88589E9A39C, ::System::Int32 A3F11AF20836BE20, ::PVOID E301D22FEF806267, ::System::Int32 BCB2C2AC16096BA7, ::System::Boolean E446B1020618C183)
		{
			return ((::System::Int32(*)(::PVOID, ::PVOID, ::System::Int32, ::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_DECODER_GETCHARS_3_OFFSET))(this, E3FEC88589E9A39C, A3F11AF20836BE20, E301D22FEF806267, BCB2C2AC16096BA7, E446B1020618C183);
		}

		::System::Boolean get_InternalHasFallbackBuffer()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_DECODER_GET_INTERNALHASFALLBACKBUFFER_OFFSET))(this);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_DECODER_RESET_OFFSET))(this);
		}

		::System::Void Convert_1(::PVOID E3FEC88589E9A39C, ::System::Int32 A3F11AF20836BE20, ::PVOID E301D22FEF806267, ::System::Int32 BCB2C2AC16096BA7, ::System::Boolean E446B1020618C183, ::System::Int32& F016207BA9669CF7, ::System::Int32& A608E017077EB91D, ::System::Boolean& F2CD5479652AE2A5)
		{
			return ((::System::Void(*)(::PVOID, ::PVOID, ::System::Int32, ::PVOID, ::System::Int32, ::System::Boolean, ::System::Int32&, ::System::Int32&, ::System::Boolean&))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_DECODER_CONVERT_1_OFFSET))(this, E3FEC88589E9A39C, A3F11AF20836BE20, E301D22FEF806267, BCB2C2AC16096BA7, E446B1020618C183, F016207BA9669CF7, A608E017077EB91D, F2CD5479652AE2A5);
		}
	};
}
