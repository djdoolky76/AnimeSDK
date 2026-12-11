#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Tutorial/TutorialQueryConditionBase.h"

#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYISINPERFORMANCE_QUERYCONDITION_OFFSET UNITYSDK_OFFSET(0x9EEB7E0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYISINPERFORMANCE__CTOR_OFFSET UNITYSDK_OFFSET(0x9EEB7D0)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int TutorialQueryIsInPerformance_TypeDefinitionIndex = 23333;

	class TutorialQueryIsInPerformance : public ::miHoYo::HYG::Tutorial::TutorialQueryConditionBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYISINPERFORMANCE__CTOR_OFFSET))(this);
		}

		::System::Boolean QueryCondition()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYISINPERFORMANCE_QUERYCONDITION_OFFSET))(this);
		}
	};
}
