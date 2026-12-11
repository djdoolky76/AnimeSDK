#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"

#define MIHOYO_HYG_TUTORIAL_CONFIG_TUTORIALGESTURECONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xAB90CD0)

namespace miHoYo::HYG::Tutorial::Config
{
	inline static constexpr unsigned int TutorialGestureConfig_TypeDefinitionIndex = 4354;

	class TutorialGestureConfig : public ::UnityEngine::ScriptableObject
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CONFIG_TUTORIALGESTURECONFIG__CTOR_OFFSET))(this);
		}
	};
}
