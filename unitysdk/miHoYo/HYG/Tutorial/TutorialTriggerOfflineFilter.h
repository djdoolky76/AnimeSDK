#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Tutorial/TutorialTriggerNetFilterBase.h"

#define MIHOYO_HYG_TUTORIAL_TUTORIALTRIGGEROFFLINEFILTER_CANTRIGGER_OFFSET UNITYSDK_OFFSET(0xD40DE90)
#define MIHOYO_HYG_TUTORIAL_TUTORIALTRIGGEROFFLINEFILTER__CTOR_OFFSET UNITYSDK_OFFSET(0xD40DF50)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int TutorialTriggerOfflineFilter_TypeDefinitionIndex = 18451;

	class TutorialTriggerOfflineFilter : public ::miHoYo::HYG::Tutorial::TutorialTriggerNetFilterBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALTRIGGEROFFLINEFILTER__CTOR_OFFSET))(this);
		}

		::System::Boolean CanTrigger()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALTRIGGEROFFLINEFILTER_CANTRIGGER_OFFSET))(this);
		}
	};
}
