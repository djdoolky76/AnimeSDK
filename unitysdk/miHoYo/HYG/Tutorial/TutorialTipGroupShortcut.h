#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Tutorial/TutorialShortcutDataBase.h"

#define MIHOYO_HYG_TUTORIAL_TUTORIALTIPGROUPSHORTCUT__CTOR_OFFSET UNITYSDK_OFFSET(0xCD794E0)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int TutorialTipGroupShortcut_TypeDefinitionIndex = 16201;

	class TutorialTipGroupShortcut : public ::miHoYo::HYG::Tutorial::TutorialShortcutDataBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALTIPGROUPSHORTCUT__CTOR_OFFSET))(this);
		}
	};
}
