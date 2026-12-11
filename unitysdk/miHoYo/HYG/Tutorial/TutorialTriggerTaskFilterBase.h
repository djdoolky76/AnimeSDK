#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Tutorial/TutorialTriggerFilterBase.h"

#define MIHOYO_HYG_TUTORIAL_TUTORIALTRIGGERTASKFILTERBASE__CTOR_OFFSET UNITYSDK_OFFSET(0x85A3920)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int TutorialTriggerTaskFilterBase_TypeDefinitionIndex = 80;

	class TutorialTriggerTaskFilterBase : public ::miHoYo::HYG::Tutorial::TutorialTriggerFilterBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALTRIGGERTASKFILTERBASE__CTOR_OFFSET))(this);
		}
	};
}
