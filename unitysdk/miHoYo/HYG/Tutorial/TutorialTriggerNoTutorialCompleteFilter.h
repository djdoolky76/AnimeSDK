#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Tutorial/TutorialTriggerTutorialCompleteFilterBase.h"

#define MIHOYO_HYG_TUTORIAL_TUTORIALTRIGGERNOTUTORIALCOMPLETEFILTER_CANTRIGGER_OFFSET UNITYSDK_OFFSET(0xA96BCE0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALTRIGGERNOTUTORIALCOMPLETEFILTER__CTOR_OFFSET UNITYSDK_OFFSET(0xA96BCD0)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int TutorialTriggerNoTutorialCompleteFilter_TypeDefinitionIndex = 3670;

	class TutorialTriggerNoTutorialCompleteFilter : public ::miHoYo::HYG::Tutorial::TutorialTriggerTutorialCompleteFilterBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALTRIGGERNOTUTORIALCOMPLETEFILTER__CTOR_OFFSET))(this);
		}

		::System::Boolean CanTrigger()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALTRIGGERNOTUTORIALCOMPLETEFILTER_CANTRIGGER_OFFSET))(this);
		}
	};
}
