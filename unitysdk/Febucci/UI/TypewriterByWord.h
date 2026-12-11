#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Febucci/UI/Core/TypewriterCore.h"

#define FEBUCCI_UI_TYPEWRITERBYWORD_GETWAITAPPEARANCETIMEOF_OFFSET UNITYSDK_OFFSET(0xD98DBC0)
#define FEBUCCI_UI_TYPEWRITERBYWORD_GETWAITDISAPPEARANCETIMEOF_OFFSET UNITYSDK_OFFSET(0xD98DDF0)
#define FEBUCCI_UI_TYPEWRITERBYWORD_ISCHARINSIDEANYWORD_OFFSET UNITYSDK_OFFSET(0xD98DA30)
#define FEBUCCI_UI_TYPEWRITERBYWORD__CTOR_OFFSET UNITYSDK_OFFSET(0xD98DE60)

namespace Febucci::UI
{
	inline static constexpr unsigned int TypewriterByWord_TypeDefinitionIndex = 60083;

	class TypewriterByWord : public ::Febucci::UI::Core::TypewriterCore
	{
	public:
		::System::Single waitForNormalWord; // 0xA8
		::System::Single waitForWordWithPunctuation; // 0xAC
		::System::Single disappearanceDelay; // 0xB0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_TYPEWRITERBYWORD__CTOR_OFFSET))(this);
		}

		::System::Boolean IsCharInsideAnyWord(::System::Int32 B92A6EF0A57DC0F7)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FEBUCCI_UI_TYPEWRITERBYWORD_ISCHARINSIDEANYWORD_OFFSET))(this, B92A6EF0A57DC0F7);
		}

		::System::Single GetWaitAppearanceTimeOf(::System::Int32 B92A6EF0A57DC0F7)
		{
			return ((::System::Single(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FEBUCCI_UI_TYPEWRITERBYWORD_GETWAITAPPEARANCETIMEOF_OFFSET))(this, B92A6EF0A57DC0F7);
		}

		::System::Single GetWaitDisappearanceTimeOf(::System::Int32 B92A6EF0A57DC0F7)
		{
			return ((::System::Single(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FEBUCCI_UI_TYPEWRITERBYWORD_GETWAITDISAPPEARANCETIMEOF_OFFSET))(this, B92A6EF0A57DC0F7);
		}
	};
}
