#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class Animator; }

#define MIHOYO_HYG_CUTSCENE_CUTSCENETASK___C__DISPLAYCLASS68_0__CTOR_OFFSET UNITYSDK_OFFSET(0xA94C9E0)
#define MIHOYO_HYG_CUTSCENE_CUTSCENETASK___C__DISPLAYCLASS68_0__MAKEANIMITORTEMPINCACTIVE_B__0_OFFSET UNITYSDK_OFFSET(0xA94DD10)

namespace miHoYo::HYG::Cutscene
{
	inline static constexpr unsigned int CutsceneTask___c__DisplayClass68_0_TypeDefinitionIndex = 3639;

	class CutsceneTask___c__DisplayClass68_0 : public ::System::Object
	{
	public:
		::UnityEngine::Animator* animator; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENETASK___C__DISPLAYCLASS68_0__CTOR_OFFSET))(this);
		}

		::System::Void _MakeAnimitorTempIncactive_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENETASK___C__DISPLAYCLASS68_0__MAKEANIMITORTEMPINCACTIVE_B__0_OFFSET))(this);
		}
	};
}
