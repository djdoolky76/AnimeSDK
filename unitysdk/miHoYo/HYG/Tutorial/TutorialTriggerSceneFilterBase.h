#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Tutorial/TutorialTriggerFilterBase.h"

#define MIHOYO_HYG_TUTORIAL_TUTORIALTRIGGERSCENEFILTERBASE__CTOR_OFFSET UNITYSDK_OFFSET(0xB56C9F0)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int TutorialTriggerSceneFilterBase_TypeDefinitionIndex = 7952;

	class TutorialTriggerSceneFilterBase : public ::miHoYo::HYG::Tutorial::TutorialTriggerFilterBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALTRIGGERSCENEFILTERBASE__CTOR_OFFSET))(this);
		}
	};
}
