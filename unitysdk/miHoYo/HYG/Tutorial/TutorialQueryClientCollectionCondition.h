#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Tutorial/TutorialQueryConditionBase.h"

#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYCLIENTCOLLECTIONCONDITION_QUERYCONDITION_OFFSET UNITYSDK_OFFSET(0x8A56710)
#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYCLIENTCOLLECTIONCONDITION__CTOR_OFFSET UNITYSDK_OFFSET(0x8A567D0)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int TutorialQueryClientCollectionCondition_TypeDefinitionIndex = 20269;

	class TutorialQueryClientCollectionCondition : public ::miHoYo::HYG::Tutorial::TutorialQueryConditionBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYCLIENTCOLLECTIONCONDITION__CTOR_OFFSET))(this);
		}

		::System::Boolean QueryCondition()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYCLIENTCOLLECTIONCONDITION_QUERYCONDITION_OFFSET))(this);
		}
	};
}
