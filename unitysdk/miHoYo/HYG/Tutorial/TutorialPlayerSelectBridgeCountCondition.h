#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Tutorial/TutorialQueryConditionBase.h"

#define MIHOYO_HYG_TUTORIAL_TUTORIALPLAYERSELECTBRIDGECOUNTCONDITION_GET_TICKINTERNAL_OFFSET UNITYSDK_OFFSET(0xAF022E0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALPLAYERSELECTBRIDGECOUNTCONDITION_QUERYCONDITION_OFFSET UNITYSDK_OFFSET(0xAF02190)
#define MIHOYO_HYG_TUTORIAL_TUTORIALPLAYERSELECTBRIDGECOUNTCONDITION__CTOR_OFFSET UNITYSDK_OFFSET(0xAF022D0)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int TutorialPlayerSelectBridgeCountCondition_TypeDefinitionIndex = 679;

	class TutorialPlayerSelectBridgeCountCondition : public ::miHoYo::HYG::Tutorial::TutorialQueryConditionBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALPLAYERSELECTBRIDGECOUNTCONDITION__CTOR_OFFSET))(this);
		}

		::System::Boolean QueryCondition()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALPLAYERSELECTBRIDGECOUNTCONDITION_QUERYCONDITION_OFFSET))(this);
		}

		::System::UInt32 get_tickInternal()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALPLAYERSELECTBRIDGECOUNTCONDITION_GET_TICKINTERNAL_OFFSET))(this);
		}
	};
}
