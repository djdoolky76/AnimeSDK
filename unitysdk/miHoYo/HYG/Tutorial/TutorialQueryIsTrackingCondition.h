#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Tutorial/TutorialQueryConditionBase.h"

#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYISTRACKINGCONDITION_GET_TICKINTERNAL_OFFSET UNITYSDK_OFFSET(0xD359080)
#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYISTRACKINGCONDITION_QUERYCONDITION_OFFSET UNITYSDK_OFFSET(0xD358F40)
#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYISTRACKINGCONDITION__CTOR_OFFSET UNITYSDK_OFFSET(0xD359090)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int TutorialQueryIsTrackingCondition_TypeDefinitionIndex = 18175;

	class TutorialQueryIsTrackingCondition : public ::miHoYo::HYG::Tutorial::TutorialQueryConditionBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYISTRACKINGCONDITION__CTOR_OFFSET))(this);
		}

		::System::Boolean QueryCondition()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYISTRACKINGCONDITION_QUERYCONDITION_OFFSET))(this);
		}

		::System::UInt32 get_tickInternal()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYISTRACKINGCONDITION_GET_TICKINTERNAL_OFFSET))(this);
		}
	};
}
