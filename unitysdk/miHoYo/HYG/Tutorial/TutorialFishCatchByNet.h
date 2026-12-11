#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Tutorial/TutorialStateConditionBase.h"

#define MIHOYO_HYG_TUTORIAL_TUTORIALFISHCATCHBYNET_CLEAR_OFFSET UNITYSDK_OFFSET(0xA00E7F0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALFISHCATCHBYNET_DOPREPARE_OFFSET UNITYSDK_OFFSET(0xA00E6A0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALFISHCATCHBYNET_ONSENDCATCHBYNET_OFFSET UNITYSDK_OFFSET(0xA00E960)
#define MIHOYO_HYG_TUTORIAL_TUTORIALFISHCATCHBYNET__CTOR_OFFSET UNITYSDK_OFFSET(0xA00E940)
#define MIHOYO_HYG_TUTORIAL_TUTORIALFISHCATCHBYNET___IFIXBASEPROXY_CLEAR_OFFSET UNITYSDK_OFFSET(0xA00E690)
#define MIHOYO_HYG_TUTORIAL_TUTORIALFISHCATCHBYNET___IFIXBASEPROXY_DOPREPARE_OFFSET UNITYSDK_OFFSET(0xA00E950)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int TutorialFishCatchByNet_TypeDefinitionIndex = 23681;

	class TutorialFishCatchByNet : public ::miHoYo::HYG::Tutorial::TutorialStateConditionBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALFISHCATCHBYNET__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALFISHCATCHBYNET___IFIXBASEPROXY_CLEAR_OFFSET))(this);
		}

		::System::Void DoPrepare()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALFISHCATCHBYNET_DOPREPARE_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALFISHCATCHBYNET_CLEAR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_DoPrepare()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALFISHCATCHBYNET___IFIXBASEPROXY_DOPREPARE_OFFSET))(this);
		}

		::System::Void OnSendCatchByNet()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALFISHCATCHBYNET_ONSENDCATCHBYNET_OFFSET))(this);
		}
	};
}
