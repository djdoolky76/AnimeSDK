#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Tutorial/TutorialTriggerFilterBase.h"

#define MIHOYO_HYG_TUTORIAL_TUTORIALTRIGGERTUTORIALCOMPLETEFILTERBASE__CTOR_OFFSET UNITYSDK_OFFSET(0x9DFEFE0)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int TutorialTriggerTutorialCompleteFilterBase_TypeDefinitionIndex = 23017;

	class TutorialTriggerTutorialCompleteFilterBase : public ::miHoYo::HYG::Tutorial::TutorialTriggerFilterBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALTRIGGERTUTORIALCOMPLETEFILTERBASE__CTOR_OFFSET))(this);
		}
	};
}
