#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Tutorial/TutorialStateConditionBase.h"

namespace System { class Object; }

#define MIHOYO_HYG_TUTORIAL_TUTORIALFISHFLEE_CLEAR_OFFSET UNITYSDK_OFFSET(0xCA6D8E0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALFISHFLEE_DOPREPARE_OFFSET UNITYSDK_OFFSET(0xCA6DBF0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALFISHFLEE_ONSETFISHSTATE_OFFSET UNITYSDK_OFFSET(0xCA6DA40)
#define MIHOYO_HYG_TUTORIAL_TUTORIALFISHFLEE__CTOR_OFFSET UNITYSDK_OFFSET(0xCA6DA30)
#define MIHOYO_HYG_TUTORIAL_TUTORIALFISHFLEE___IFIXBASEPROXY_CLEAR_OFFSET UNITYSDK_OFFSET(0xCA6D8D0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALFISHFLEE___IFIXBASEPROXY_DOPREPARE_OFFSET UNITYSDK_OFFSET(0xCA6DBE0)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int TutorialFishFlee_TypeDefinitionIndex = 1530;

	class TutorialFishFlee : public ::miHoYo::HYG::Tutorial::TutorialStateConditionBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALFISHFLEE__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALFISHFLEE___IFIXBASEPROXY_CLEAR_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALFISHFLEE_CLEAR_OFFSET))(this);
		}

		::System::Void OnSetFishState(::System::Object* E4A1E691C4AF0F81)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALFISHFLEE_ONSETFISHSTATE_OFFSET))(this, E4A1E691C4AF0F81);
		}

		::System::Void __iFixBaseProxy_DoPrepare()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALFISHFLEE___IFIXBASEPROXY_DOPREPARE_OFFSET))(this);
		}

		::System::Void DoPrepare()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALFISHFLEE_DOPREPARE_OFFSET))(this);
		}
	};
}
