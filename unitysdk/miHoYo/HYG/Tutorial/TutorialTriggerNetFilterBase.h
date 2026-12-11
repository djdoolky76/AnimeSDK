#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Tutorial/TutorialTriggerFilterBase.h"

#define MIHOYO_HYG_TUTORIAL_TUTORIALTRIGGERNETFILTERBASE__CTOR_OFFSET UNITYSDK_OFFSET(0xD1E1090)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int TutorialTriggerNetFilterBase_TypeDefinitionIndex = 17583;

	class TutorialTriggerNetFilterBase : public ::miHoYo::HYG::Tutorial::TutorialTriggerFilterBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALTRIGGERNETFILTERBASE__CTOR_OFFSET))(this);
		}
	};
}
