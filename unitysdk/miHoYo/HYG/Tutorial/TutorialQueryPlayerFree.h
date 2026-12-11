#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Tutorial/TutorialQueryConditionBase.h"

#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYPLAYERFREE_QUERYCONDITION_OFFSET UNITYSDK_OFFSET(0xB865830)
#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYPLAYERFREE__CTOR_OFFSET UNITYSDK_OFFSET(0xB865820)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int TutorialQueryPlayerFree_TypeDefinitionIndex = 9136;

	class TutorialQueryPlayerFree : public ::miHoYo::HYG::Tutorial::TutorialQueryConditionBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYPLAYERFREE__CTOR_OFFSET))(this);
		}

		::System::Boolean QueryCondition()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYPLAYERFREE_QUERYCONDITION_OFFSET))(this);
		}
	};
}
