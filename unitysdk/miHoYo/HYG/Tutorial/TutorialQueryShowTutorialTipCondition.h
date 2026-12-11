#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Tutorial/TutorialQueryConditionBase.h"

#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYSHOWTUTORIALTIPCONDITION_QUERYCONDITION_OFFSET UNITYSDK_OFFSET(0xB8855D0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYSHOWTUTORIALTIPCONDITION__CTOR_OFFSET UNITYSDK_OFFSET(0xB885670)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int TutorialQueryShowTutorialTipCondition_TypeDefinitionIndex = 9205;

	class TutorialQueryShowTutorialTipCondition : public ::miHoYo::HYG::Tutorial::TutorialQueryConditionBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYSHOWTUTORIALTIPCONDITION__CTOR_OFFSET))(this);
		}

		::System::Boolean QueryCondition()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYSHOWTUTORIALTIPCONDITION_QUERYCONDITION_OFFSET))(this);
		}
	};
}
