#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Tutorial/TutorialStateConditionBase.h"

#define MIHOYO_HYG_TUTORIAL_TUTORIALFINISHROTATECONDITION_DOPREPARE_OFFSET UNITYSDK_OFFSET(0xC118E10)
#define MIHOYO_HYG_TUTORIAL_TUTORIALFINISHROTATECONDITION_INTERNALTICK_OFFSET UNITYSDK_OFFSET(0xC118BD0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALFINISHROTATECONDITION__CTOR_OFFSET UNITYSDK_OFFSET(0xC118FF0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALFINISHROTATECONDITION___IFIXBASEPROXY_DOPREPARE_OFFSET UNITYSDK_OFFSET(0xC118E00)
#define MIHOYO_HYG_TUTORIAL_TUTORIALFINISHROTATECONDITION___IFIXBASEPROXY_INTERNALTICK_OFFSET UNITYSDK_OFFSET(0xC118DF0)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int TutorialFinishRotateCondition_TypeDefinitionIndex = 11606;

	class TutorialFinishRotateCondition : public ::miHoYo::HYG::Tutorial::TutorialStateConditionBase
	{
	public:
		::System::Single cameraroty; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALFINISHROTATECONDITION__CTOR_OFFSET))(this);
		}

		::System::Void InternalTick()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALFINISHROTATECONDITION_INTERNALTICK_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_InternalTick()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALFINISHROTATECONDITION___IFIXBASEPROXY_INTERNALTICK_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_DoPrepare()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALFINISHROTATECONDITION___IFIXBASEPROXY_DOPREPARE_OFFSET))(this);
		}

		::System::Void DoPrepare()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALFINISHROTATECONDITION_DOPREPARE_OFFSET))(this);
		}
	};
}
