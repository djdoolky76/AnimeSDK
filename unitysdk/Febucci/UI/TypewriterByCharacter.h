#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Febucci/UI/Core/TypewriterCore.h"

#define FEBUCCI_UI_TYPEWRITERBYCHARACTER_GETWAITAPPEARANCETIMEOF_OFFSET UNITYSDK_OFFSET(0xD9988B0)
#define FEBUCCI_UI_TYPEWRITERBYCHARACTER_GETWAITDISAPPEARANCETIMEOF_OFFSET UNITYSDK_OFFSET(0xD998BC0)
#define FEBUCCI_UI_TYPEWRITERBYCHARACTER_GET_AVOIDMULTIPLEPUNCTUACTIONWAIT_OFFSET UNITYSDK_OFFSET(0xD998BB0)
#define FEBUCCI_UI_TYPEWRITERBYCHARACTER__CTOR_OFFSET UNITYSDK_OFFSET(0xD998C10)
#define FEBUCCI_UI_TYPEWRITERBYCHARACTER__GETWAITAPPEARANCETIMEOF_G__ISUNICODENEWLINE_11_0_OFFSET UNITYSDK_OFFSET(0xD998B90)

namespace Febucci::UI
{
	inline static constexpr unsigned int TypewriterByCharacter_TypeDefinitionIndex = 60157;

	class TypewriterByCharacter : public ::Febucci::UI::Core::TypewriterCore
	{
	public:
		::System::Single waitForNormalChars; // 0xA8
		::System::Single waitLong; // 0xAC
		::System::Single waitMiddle; // 0xB0
		::System::Boolean avoidMultiplePunctuationWait; // 0xB4
		::System::Boolean waitForNewLines; // 0xB5
		::System::Boolean waitForLastCharacter; // 0xB6
		::System::Boolean useTypewriterWaitForDisappearances; // 0xB7
		::System::Single disappearanceWaitTime; // 0xB8
		::System::Single disappearanceSpeedMultiplier; // 0xBC

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_TYPEWRITERBYCHARACTER__CTOR_OFFSET))(this);
		}

		::System::Single GetWaitAppearanceTimeOf(::System::Int32 B92A6EF0A57DC0F7)
		{
			return ((::System::Single(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FEBUCCI_UI_TYPEWRITERBYCHARACTER_GETWAITAPPEARANCETIMEOF_OFFSET))(this, B92A6EF0A57DC0F7);
		}

		::System::Boolean get_avoidMultiplePunctuactionWait()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_TYPEWRITERBYCHARACTER_GET_AVOIDMULTIPLEPUNCTUACTIONWAIT_OFFSET))(this);
		}

		::System::Single GetWaitDisappearanceTimeOf(::System::Int32 B92A6EF0A57DC0F7)
		{
			return ((::System::Single(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FEBUCCI_UI_TYPEWRITERBYCHARACTER_GETWAITDISAPPEARANCETIMEOF_OFFSET))(this, B92A6EF0A57DC0F7);
		}

		static ::System::Boolean _GetWaitAppearanceTimeOf_g__IsUnicodeNewLine_11_0(::System::UInt64 EC554326AC7E2835)
		{
			return ((::System::Boolean(*)(::System::UInt64))((::PBYTE)hIl2Cpp + FEBUCCI_UI_TYPEWRITERBYCHARACTER__GETWAITAPPEARANCETIMEOF_G__ISUNICODENEWLINE_11_0_OFFSET))(EC554326AC7E2835);
		}
	};
}
