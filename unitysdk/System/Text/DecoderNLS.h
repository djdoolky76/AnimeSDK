#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Text/Decoder.h"

namespace System::Text { class Encoding; }

#define SYSTEM_TEXT_DECODERNLS_CLEARMUSTFLUSH_OFFSET UNITYSDK_OFFSET(0x14168700)
#define SYSTEM_TEXT_DECODERNLS_CONVERT_1_OFFSET UNITYSDK_OFFSET(0x14168540)
#define SYSTEM_TEXT_DECODERNLS_CONVERT_OFFSET UNITYSDK_OFFSET(0x14167FB0)
#define SYSTEM_TEXT_DECODERNLS_GETCHARCOUNT_1_OFFSET UNITYSDK_OFFSET(0x14168200)
#define SYSTEM_TEXT_DECODERNLS_GETCHARCOUNT_2_OFFSET UNITYSDK_OFFSET(0x14168840)
#define SYSTEM_TEXT_DECODERNLS_GETCHARCOUNT_OFFSET UNITYSDK_OFFSET(0x14167ED0)
#define SYSTEM_TEXT_DECODERNLS_GETCHARS_1_OFFSET UNITYSDK_OFFSET(0x14168380)
#define SYSTEM_TEXT_DECODERNLS_GETCHARS_2_OFFSET UNITYSDK_OFFSET(0x14168720)
#define SYSTEM_TEXT_DECODERNLS_GETCHARS_OFFSET UNITYSDK_OFFSET(0x14168340)
#define SYSTEM_TEXT_DECODERNLS_GET_HASSTATE_OFFSET UNITYSDK_OFFSET(0x14168710)
#define SYSTEM_TEXT_DECODERNLS_GET_MUSTFLUSH_OFFSET UNITYSDK_OFFSET(0x14168830)
#define SYSTEM_TEXT_DECODERNLS_RESET_OFFSET UNITYSDK_OFFSET(0x141686E0)
#define SYSTEM_TEXT_DECODERNLS__CTOR_OFFSET UNITYSDK_OFFSET(0x1413ECA0)

namespace System::Text
{
	inline static constexpr unsigned int DecoderNLS_TypeDefinitionIndex = 41818;

	class DecoderNLS : public ::System::Text::Decoder
	{
	public:
		::System::Text::Encoding* _encoding; // 0x20
		::System::Boolean _throwOnOverflow; // 0x28
		::System::Boolean _mustFlush; // 0x29
		::System::Byte _padding0[0x2];
		::System::Int32 _bytesUsed; // 0x2C

		::System::Void _ctor(::System::Text::Encoding* AAB44AA58E7E984B)
		{
			return ((::System::Void(*)(::PVOID, ::System::Text::Encoding*))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_DECODERNLS__CTOR_OFFSET))(this, AAB44AA58E7E984B);
		}

		::System::Int32 GetCharCount(::PVOID E3FEC88589E9A39C, ::System::Int32 A8641AFB2F850245, ::System::Boolean E446B1020618C183)
		{
			return ((::System::Int32(*)(::PVOID, ::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_DECODERNLS_GETCHARCOUNT_OFFSET))(this, E3FEC88589E9A39C, A8641AFB2F850245, E446B1020618C183);
		}

		::System::Void Convert(::Il2CppArray<::System::Byte>* E3FEC88589E9A39C, ::System::Int32 AB6CA1CB9E049699, ::System::Int32 A3F11AF20836BE20, ::Il2CppArray<::System::Char>* E301D22FEF806267, ::System::Int32 B92A6EF0A57DC0F7, ::System::Int32 BCB2C2AC16096BA7, ::System::Boolean E446B1020618C183, ::System::Int32& F016207BA9669CF7, ::System::Int32& A608E017077EB91D, ::System::Boolean& F2CD5479652AE2A5)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Int32&, ::System::Int32&, ::System::Boolean&))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_DECODERNLS_CONVERT_OFFSET))(this, E3FEC88589E9A39C, AB6CA1CB9E049699, A3F11AF20836BE20, E301D22FEF806267, B92A6EF0A57DC0F7, BCB2C2AC16096BA7, E446B1020618C183, F016207BA9669CF7, A608E017077EB91D, F2CD5479652AE2A5);
		}

		::System::Int32 GetCharCount_1(::Il2CppArray<::System::Byte>* E3FEC88589E9A39C, ::System::Int32 A49D34EC4D431153, ::System::Int32 A8641AFB2F850245, ::System::Boolean E446B1020618C183)
		{
			return ((::System::Int32(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_DECODERNLS_GETCHARCOUNT_1_OFFSET))(this, E3FEC88589E9A39C, A49D34EC4D431153, A8641AFB2F850245, E446B1020618C183);
		}

		::System::Int32 GetChars(::Il2CppArray<::System::Byte>* E3FEC88589E9A39C, ::System::Int32 AB6CA1CB9E049699, ::System::Int32 A3F11AF20836BE20, ::Il2CppArray<::System::Char>* E301D22FEF806267, ::System::Int32 B92A6EF0A57DC0F7)
		{
			return ((::System::Int32(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Char>*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_DECODERNLS_GETCHARS_OFFSET))(this, E3FEC88589E9A39C, AB6CA1CB9E049699, A3F11AF20836BE20, E301D22FEF806267, B92A6EF0A57DC0F7);
		}

		::System::Int32 GetChars_1(::Il2CppArray<::System::Byte>* E3FEC88589E9A39C, ::System::Int32 AB6CA1CB9E049699, ::System::Int32 A3F11AF20836BE20, ::Il2CppArray<::System::Char>* E301D22FEF806267, ::System::Int32 B92A6EF0A57DC0F7, ::System::Boolean E446B1020618C183)
		{
			return ((::System::Int32(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_DECODERNLS_GETCHARS_1_OFFSET))(this, E3FEC88589E9A39C, AB6CA1CB9E049699, A3F11AF20836BE20, E301D22FEF806267, B92A6EF0A57DC0F7, E446B1020618C183);
		}

		::System::Void Convert_1(::PVOID E3FEC88589E9A39C, ::System::Int32 A3F11AF20836BE20, ::PVOID E301D22FEF806267, ::System::Int32 BCB2C2AC16096BA7, ::System::Boolean E446B1020618C183, ::System::Int32& F016207BA9669CF7, ::System::Int32& A608E017077EB91D, ::System::Boolean& F2CD5479652AE2A5)
		{
			return ((::System::Void(*)(::PVOID, ::PVOID, ::System::Int32, ::PVOID, ::System::Int32, ::System::Boolean, ::System::Int32&, ::System::Int32&, ::System::Boolean&))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_DECODERNLS_CONVERT_1_OFFSET))(this, E3FEC88589E9A39C, A3F11AF20836BE20, E301D22FEF806267, BCB2C2AC16096BA7, E446B1020618C183, F016207BA9669CF7, A608E017077EB91D, F2CD5479652AE2A5);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_DECODERNLS_RESET_OFFSET))(this);
		}

		::System::Void ClearMustFlush()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_DECODERNLS_CLEARMUSTFLUSH_OFFSET))(this);
		}

		::System::Boolean get_HasState()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_DECODERNLS_GET_HASSTATE_OFFSET))(this);
		}

		::System::Int32 GetChars_2(::PVOID E3FEC88589E9A39C, ::System::Int32 A3F11AF20836BE20, ::PVOID E301D22FEF806267, ::System::Int32 BCB2C2AC16096BA7, ::System::Boolean E446B1020618C183)
		{
			return ((::System::Int32(*)(::PVOID, ::PVOID, ::System::Int32, ::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_DECODERNLS_GETCHARS_2_OFFSET))(this, E3FEC88589E9A39C, A3F11AF20836BE20, E301D22FEF806267, BCB2C2AC16096BA7, E446B1020618C183);
		}

		::System::Boolean get_MustFlush()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_DECODERNLS_GET_MUSTFLUSH_OFFSET))(this);
		}

		::System::Int32 GetCharCount_2(::Il2CppArray<::System::Byte>* E3FEC88589E9A39C, ::System::Int32 A49D34EC4D431153, ::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Int32(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_DECODERNLS_GETCHARCOUNT_2_OFFSET))(this, E3FEC88589E9A39C, A49D34EC4D431153, A8641AFB2F850245);
		}
	};
}
