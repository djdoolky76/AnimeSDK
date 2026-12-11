#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Tutorial/TutorialQueryConditionBase.h"

#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYPLAYERCANFLYCONDITION_GET_TICKINTERNAL_OFFSET UNITYSDK_OFFSET(0xA6C4AE0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYPLAYERCANFLYCONDITION_QUERYCONDITION_OFFSET UNITYSDK_OFFSET(0xA6C4B00)
#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYPLAYERCANFLYCONDITION__CTOR_OFFSET UNITYSDK_OFFSET(0xA6C4AF0)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int TutorialQueryPlayerCanFlyCondition_TypeDefinitionIndex = 25690;

	class TutorialQueryPlayerCanFlyCondition : public ::miHoYo::HYG::Tutorial::TutorialQueryConditionBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYPLAYERCANFLYCONDITION__CTOR_OFFSET))(this);
		}

		::System::UInt32 get_tickInternal()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYPLAYERCANFLYCONDITION_GET_TICKINTERNAL_OFFSET))(this);
		}

		::System::Boolean QueryCondition()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYPLAYERCANFLYCONDITION_QUERYCONDITION_OFFSET))(this);
		}
	};
}
