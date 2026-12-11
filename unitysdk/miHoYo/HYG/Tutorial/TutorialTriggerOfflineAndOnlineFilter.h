#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Tutorial/TutorialTriggerNetFilterBase.h"

#define MIHOYO_HYG_TUTORIAL_TUTORIALTRIGGEROFFLINEANDONLINEFILTER_CANTRIGGER_OFFSET UNITYSDK_OFFSET(0xC954310)
#define MIHOYO_HYG_TUTORIAL_TUTORIALTRIGGEROFFLINEANDONLINEFILTER__CTOR_OFFSET UNITYSDK_OFFSET(0xC954300)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int TutorialTriggerOfflineAndOnlineFilter_TypeDefinitionIndex = 14980;

	class TutorialTriggerOfflineAndOnlineFilter : public ::miHoYo::HYG::Tutorial::TutorialTriggerNetFilterBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALTRIGGEROFFLINEANDONLINEFILTER__CTOR_OFFSET))(this);
		}

		::System::Boolean CanTrigger()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALTRIGGEROFFLINEANDONLINEFILTER_CANTRIGGER_OFFSET))(this);
		}
	};
}
