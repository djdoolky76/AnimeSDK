#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Tutorial/TutorialStateConditionBase.h"

#define MIHOYO_HYG_TUTORIAL_TUTORIALFISHSEAHUNTING_CLEAR_OFFSET UNITYSDK_OFFSET(0xB53E390)
#define MIHOYO_HYG_TUTORIAL_TUTORIALFISHSEAHUNTING_DOPREPARE_OFFSET UNITYSDK_OFFSET(0xB53E4E0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALFISHSEAHUNTING_ONSENDSEAHUNTINGSUCCEEDED_OFFSET UNITYSDK_OFFSET(0xB53E2D0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALFISHSEAHUNTING__CTOR_OFFSET UNITYSDK_OFFSET(0xB53E2B0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALFISHSEAHUNTING___IFIXBASEPROXY_CLEAR_OFFSET UNITYSDK_OFFSET(0xB53E2C0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALFISHSEAHUNTING___IFIXBASEPROXY_DOPREPARE_OFFSET UNITYSDK_OFFSET(0xB53E380)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int TutorialFishSeaHunting_TypeDefinitionIndex = 7833;

	class TutorialFishSeaHunting : public ::miHoYo::HYG::Tutorial::TutorialStateConditionBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALFISHSEAHUNTING__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALFISHSEAHUNTING___IFIXBASEPROXY_CLEAR_OFFSET))(this);
		}

		::System::Void OnSendSeaHuntingSucceeded()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALFISHSEAHUNTING_ONSENDSEAHUNTINGSUCCEEDED_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_DoPrepare()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALFISHSEAHUNTING___IFIXBASEPROXY_DOPREPARE_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALFISHSEAHUNTING_CLEAR_OFFSET))(this);
		}

		::System::Void DoPrepare()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALFISHSEAHUNTING_DOPREPARE_OFFSET))(this);
		}
	};
}
