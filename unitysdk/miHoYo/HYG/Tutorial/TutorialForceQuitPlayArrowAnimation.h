#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Tutorial/TutorialForceQuitProcessBase.h"
#include "unitysdk/miHoYo/HYG/Tutorial/TutorialManager_TutorialFinishReason.h"

#define MIHOYO_HYG_TUTORIAL_TUTORIALFORCEQUITPLAYARROWANIMATION_INVOKE_OFFSET UNITYSDK_OFFSET(0xB386560)
#define MIHOYO_HYG_TUTORIAL_TUTORIALFORCEQUITPLAYARROWANIMATION__CTOR_OFFSET UNITYSDK_OFFSET(0xB386550)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int TutorialForceQuitPlayArrowAnimation_TypeDefinitionIndex = 7288;

	class TutorialForceQuitPlayArrowAnimation : public ::miHoYo::HYG::Tutorial::TutorialForceQuitProcessBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALFORCEQUITPLAYARROWANIMATION__CTOR_OFFSET))(this);
		}

		::System::Void Invoke(::miHoYo::HYG::Tutorial::TutorialManager_TutorialFinishReason ABF0A19B81CAB3C5)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tutorial::TutorialManager_TutorialFinishReason))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALFORCEQUITPLAYARROWANIMATION_INVOKE_OFFSET))(this, ABF0A19B81CAB3C5);
		}
	};
}
