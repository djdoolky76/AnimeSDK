#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Tutorial/TutorialQueryConditionBase.h"

#define MIHOYO_HYG_TUTORIAL_TUTORIALFRIENDPLANETOVERHEADCONDITION_GET_TICKINTERNAL_OFFSET UNITYSDK_OFFSET(0xB7DFAC0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALFRIENDPLANETOVERHEADCONDITION_QUERYCONDITION_OFFSET UNITYSDK_OFFSET(0xB7DFAD0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALFRIENDPLANETOVERHEADCONDITION__CTOR_OFFSET UNITYSDK_OFFSET(0xB7DFCF0)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int TutorialFriendPlanetOverheadCondition_TypeDefinitionIndex = 8941;

	class TutorialFriendPlanetOverheadCondition : public ::miHoYo::HYG::Tutorial::TutorialQueryConditionBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALFRIENDPLANETOVERHEADCONDITION__CTOR_OFFSET))(this);
		}

		::System::UInt32 get_tickInternal()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALFRIENDPLANETOVERHEADCONDITION_GET_TICKINTERNAL_OFFSET))(this);
		}

		::System::Boolean QueryCondition()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALFRIENDPLANETOVERHEADCONDITION_QUERYCONDITION_OFFSET))(this);
		}
	};
}
