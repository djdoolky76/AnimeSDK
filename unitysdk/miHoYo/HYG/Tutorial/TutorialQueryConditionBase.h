#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Tutorial/TutorialConditionBase.h"

#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYCONDITIONBASE_CLEAR_OFFSET UNITYSDK_OFFSET(0xA0ACC40)
#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYCONDITIONBASE_DOPREPARE_OFFSET UNITYSDK_OFFSET(0xA0ACEB0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYCONDITIONBASE_ISPASSED_OFFSET UNITYSDK_OFFSET(0xA0ACD90)
#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYCONDITIONBASE_TICK_OFFSET UNITYSDK_OFFSET(0xA0ACCF0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYCONDITIONBASE__CTOR_OFFSET UNITYSDK_OFFSET(0xA0ACC30)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int TutorialQueryConditionBase_TypeDefinitionIndex = 2619;

	class TutorialQueryConditionBase : public ::miHoYo::HYG::Tutorial::TutorialConditionBase
	{
	public:
		::System::Boolean resultCache; // 0x18
		::System::Boolean initQuery; // 0x19

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYCONDITIONBASE__CTOR_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYCONDITIONBASE_CLEAR_OFFSET))(this);
		}

		::System::Void Tick()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYCONDITIONBASE_TICK_OFFSET))(this);
		}

		::System::Boolean IsPassed()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYCONDITIONBASE_ISPASSED_OFFSET))(this);
		}

		::System::Void DoPrepare()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYCONDITIONBASE_DOPREPARE_OFFSET))(this);
		}
	};
}
