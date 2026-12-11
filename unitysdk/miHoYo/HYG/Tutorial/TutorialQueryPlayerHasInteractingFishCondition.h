#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Tutorial/TutorialQueryConditionBase.h"

#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYPLAYERHASINTERACTINGFISHCONDITION_QUERYCONDITION_OFFSET UNITYSDK_OFFSET(0xBCD1F70)
#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYPLAYERHASINTERACTINGFISHCONDITION__CTOR_OFFSET UNITYSDK_OFFSET(0xBCD1F60)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int TutorialQueryPlayerHasInteractingFishCondition_TypeDefinitionIndex = 10507;

	class TutorialQueryPlayerHasInteractingFishCondition : public ::miHoYo::HYG::Tutorial::TutorialQueryConditionBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYPLAYERHASINTERACTINGFISHCONDITION__CTOR_OFFSET))(this);
		}

		::System::Boolean QueryCondition()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYPLAYERHASINTERACTINGFISHCONDITION_QUERYCONDITION_OFFSET))(this);
		}
	};
}
