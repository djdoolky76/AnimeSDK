#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Text/Decoder.h"

#define SYSTEM_XML_UCS4DECODER_CONVERT_OFFSET UNITYSDK_OFFSET(0x147F2AF0)
#define SYSTEM_XML_UCS4DECODER_GETCHARCOUNT_OFFSET UNITYSDK_OFFSET(0x147F2FC0)
#define SYSTEM_XML_UCS4DECODER_GETCHARS_OFFSET UNITYSDK_OFFSET(0x147F2D40)
#define SYSTEM_XML_UCS4DECODER_UCS4TOUTF16_OFFSET UNITYSDK_OFFSET(0x147F2F10)
#define SYSTEM_XML_UCS4DECODER__CTOR_OFFSET UNITYSDK_OFFSET(0x147F2F90)

namespace System::Xml
{
	inline static constexpr unsigned int Ucs4Decoder_TypeDefinitionIndex = 50681;

	class Ucs4Decoder : public ::System::Text::Decoder
	{
	public:
		::Il2CppArray<::System::Byte>* lastBytes; // 0x20
		::System::Int32 lastBytesCount; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_UCS4DECODER__CTOR_OFFSET))(this);
		}

		::System::Void Convert(::Il2CppArray<::System::Byte>* E3FEC88589E9A39C, ::System::Int32 AB6CA1CB9E049699, ::System::Int32 A3F11AF20836BE20, ::Il2CppArray<::System::Char>* E301D22FEF806267, ::System::Int32 B92A6EF0A57DC0F7, ::System::Int32 BCB2C2AC16096BA7, ::System::Boolean E446B1020618C183, ::System::Int32& F016207BA9669CF7, ::System::Int32& A608E017077EB91D, ::System::Boolean& F2CD5479652AE2A5)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Int32&, ::System::Int32&, ::System::Boolean&))((::PBYTE)hIl2Cpp + SYSTEM_XML_UCS4DECODER_CONVERT_OFFSET))(this, E3FEC88589E9A39C, AB6CA1CB9E049699, A3F11AF20836BE20, E301D22FEF806267, B92A6EF0A57DC0F7, BCB2C2AC16096BA7, E446B1020618C183, F016207BA9669CF7, A608E017077EB91D, F2CD5479652AE2A5);
		}

		::System::Int32 GetChars(::Il2CppArray<::System::Byte>* E3FEC88589E9A39C, ::System::Int32 AB6CA1CB9E049699, ::System::Int32 A3F11AF20836BE20, ::Il2CppArray<::System::Char>* E301D22FEF806267, ::System::Int32 B92A6EF0A57DC0F7)
		{
			return ((::System::Int32(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Char>*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_UCS4DECODER_GETCHARS_OFFSET))(this, E3FEC88589E9A39C, AB6CA1CB9E049699, A3F11AF20836BE20, E301D22FEF806267, B92A6EF0A57DC0F7);
		}

		::System::Void Ucs4ToUTF16(::System::UInt32 A315CCB7B9A70099, ::Il2CppArray<::System::Char>* E301D22FEF806267, ::System::Int32 B92A6EF0A57DC0F7)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::Il2CppArray<::System::Char>*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_UCS4DECODER_UCS4TOUTF16_OFFSET))(this, A315CCB7B9A70099, E301D22FEF806267, B92A6EF0A57DC0F7);
		}

		::System::Int32 GetCharCount(::Il2CppArray<::System::Byte>* E3FEC88589E9A39C, ::System::Int32 A49D34EC4D431153, ::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Int32(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_UCS4DECODER_GETCHARCOUNT_OFFSET))(this, E3FEC88589E9A39C, A49D34EC4D431153, A8641AFB2F850245);
		}
	};
}
