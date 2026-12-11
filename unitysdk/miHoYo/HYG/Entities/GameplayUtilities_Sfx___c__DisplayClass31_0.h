#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class GameObject; }

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SFX___C__DISPLAYCLASS31_0__CTOR_OFFSET UNITYSDK_OFFSET(0x99694E0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SFX___C__DISPLAYCLASS31_0__SETSWITCHESBEFOREPLAYACTION_B__0_OFFSET UNITYSDK_OFFSET(0x99698B0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_Sfx___c__DisplayClass31_0_TypeDefinitionIndex = 22114;

	class GameplayUtilities_Sfx___c__DisplayClass31_0 : public ::System::Object
	{
	public:
		::System::UInt32 wSwitchGroupGuid2; // 0x10
		::System::UInt32 wSwitchStateGuid2; // 0x14
		::System::UInt32 wSwitchGroupGuid1; // 0x18
		::System::UInt32 wSwitchStateGuid1; // 0x1C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SFX___C__DISPLAYCLASS31_0__CTOR_OFFSET))(this);
		}

		::System::Void _SetSwitchesBeforePlayAction_b__0(::UnityEngine::GameObject* BE688BEEBC74A929)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SFX___C__DISPLAYCLASS31_0__SETSWITCHESBEFOREPLAYACTION_B__0_OFFSET))(this, BE688BEEBC74A929);
		}
	};
}
