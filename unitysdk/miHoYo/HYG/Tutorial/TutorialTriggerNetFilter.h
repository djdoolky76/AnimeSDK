#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Tutorial/TutorialTriggerNetFilterBase.h"

#define MIHOYO_HYG_TUTORIAL_TUTORIALTRIGGERNETFILTER_CANTRIGGER_OFFSET UNITYSDK_OFFSET(0xCFA21F0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALTRIGGERNETFILTER__CTOR_OFFSET UNITYSDK_OFFSET(0xCFA22B0)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int TutorialTriggerNetFilter_TypeDefinitionIndex = 17032;

	class TutorialTriggerNetFilter : public ::miHoYo::HYG::Tutorial::TutorialTriggerNetFilterBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALTRIGGERNETFILTER__CTOR_OFFSET))(this);
		}

		::System::Boolean CanTrigger()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALTRIGGERNETFILTER_CANTRIGGER_OFFSET))(this);
		}
	};
}
