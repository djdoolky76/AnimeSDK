#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Text { class EncoderFallback; }
namespace System::Text { class EncoderFallbackBuffer; }

#define SYSTEM_TEXT_ENCODER_CONVERT_1_OFFSET UNITYSDK_OFFSET(0x14229280)
#define SYSTEM_TEXT_ENCODER_CONVERT_OFFSET UNITYSDK_OFFSET(0x14229030)
#define SYSTEM_TEXT_ENCODER_GETBYTECOUNT_OFFSET UNITYSDK_OFFSET(0x142295D0)
#define SYSTEM_TEXT_ENCODER_GETBYTES_OFFSET UNITYSDK_OFFSET(0x142298E0)
#define SYSTEM_TEXT_ENCODER_GET_FALLBACKBUFFER_OFFSET UNITYSDK_OFFSET(0x142297D0)
#define SYSTEM_TEXT_ENCODER_GET_FALLBACK_OFFSET UNITYSDK_OFFSET(0x14229AB0)
#define SYSTEM_TEXT_ENCODER_GET_INTERNALHASFALLBACKBUFFER_OFFSET UNITYSDK_OFFSET(0x14229260)
#define SYSTEM_TEXT_ENCODER_RESET_OFFSET UNITYSDK_OFFSET(0x14229710)
#define SYSTEM_TEXT_ENCODER__CTOR_OFFSET UNITYSDK_OFFSET(0x14229270)

namespace System::Text
{
	inline static constexpr unsigned int Encoder_TypeDefinitionIndex = 42327;

	class Encoder : public ::System::Object
	{
	public:
		::System::Text::EncoderFallbackBuffer* _fallbackBuffer; // 0x10
		::System::Text::EncoderFallback* _fallback; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_ENCODER__CTOR_OFFSET))(this);
		}

		::System::Void Convert(::PVOID E301D22FEF806267, ::System::Int32 BCB2C2AC16096BA7, ::PVOID E3FEC88589E9A39C, ::System::Int32 A3F11AF20836BE20, ::System::Boolean E446B1020618C183, ::System::Int32& A608E017077EB91D, ::System::Int32& F016207BA9669CF7, ::System::Boolean& F2CD5479652AE2A5)
		{
			return ((::System::Void(*)(::PVOID, ::PVOID, ::System::Int32, ::PVOID, ::System::Int32, ::System::Boolean, ::System::Int32&, ::System::Int32&, ::System::Boolean&))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_ENCODER_CONVERT_OFFSET))(this, E301D22FEF806267, BCB2C2AC16096BA7, E3FEC88589E9A39C, A3F11AF20836BE20, E446B1020618C183, A608E017077EB91D, F016207BA9669CF7, F2CD5479652AE2A5);
		}

		::System::Boolean get_InternalHasFallbackBuffer()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_ENCODER_GET_INTERNALHASFALLBACKBUFFER_OFFSET))(this);
		}

		::System::Void Convert_1(::Il2CppArray<::System::Char>* E301D22FEF806267, ::System::Int32 B92A6EF0A57DC0F7, ::System::Int32 BCB2C2AC16096BA7, ::Il2CppArray<::System::Byte>* E3FEC88589E9A39C, ::System::Int32 AB6CA1CB9E049699, ::System::Int32 A3F11AF20836BE20, ::System::Boolean E446B1020618C183, ::System::Int32& A608E017077EB91D, ::System::Int32& F016207BA9669CF7, ::System::Boolean& F2CD5479652AE2A5)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Int32&, ::System::Int32&, ::System::Boolean&))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_ENCODER_CONVERT_1_OFFSET))(this, E301D22FEF806267, B92A6EF0A57DC0F7, BCB2C2AC16096BA7, E3FEC88589E9A39C, AB6CA1CB9E049699, A3F11AF20836BE20, E446B1020618C183, A608E017077EB91D, F016207BA9669CF7, F2CD5479652AE2A5);
		}

		::System::Int32 GetByteCount(::PVOID E301D22FEF806267, ::System::Int32 A8641AFB2F850245, ::System::Boolean E446B1020618C183)
		{
			return ((::System::Int32(*)(::PVOID, ::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_ENCODER_GETBYTECOUNT_OFFSET))(this, E301D22FEF806267, A8641AFB2F850245, E446B1020618C183);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_ENCODER_RESET_OFFSET))(this);
		}

		::System::Text::EncoderFallbackBuffer* get_FallbackBuffer()
		{
			return ((::System::Text::EncoderFallbackBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_ENCODER_GET_FALLBACKBUFFER_OFFSET))(this);
		}

		::System::Int32 GetBytes(::PVOID E301D22FEF806267, ::System::Int32 BCB2C2AC16096BA7, ::PVOID E3FEC88589E9A39C, ::System::Int32 A3F11AF20836BE20, ::System::Boolean E446B1020618C183)
		{
			return ((::System::Int32(*)(::PVOID, ::PVOID, ::System::Int32, ::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_ENCODER_GETBYTES_OFFSET))(this, E301D22FEF806267, BCB2C2AC16096BA7, E3FEC88589E9A39C, A3F11AF20836BE20, E446B1020618C183);
		}

		::System::Text::EncoderFallback* get_Fallback()
		{
			return ((::System::Text::EncoderFallback*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_ENCODER_GET_FALLBACK_OFFSET))(this);
		}
	};
}
