#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class GameObject; }

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SFX___C__DISPLAYCLASS32_0__CTOR_OFFSET UNITYSDK_OFFSET(0x99694F0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SFX___C__DISPLAYCLASS32_0__SETSWITCHESBEFOREPLAYACTION_B__0_OFFSET UNITYSDK_OFFSET(0x9969B20)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_Sfx___c__DisplayClass32_0_TypeDefinitionIndex = 22115;

	class GameplayUtilities_Sfx___c__DisplayClass32_0 : public ::System::Object
	{
	public:
		::System::UInt32 wSwitchStateGuid1; // 0x10
		::System::UInt32 wSwitchStateGuid3; // 0x14
		::System::UInt32 wSwitchGroupGuid3; // 0x18
		::System::UInt32 wSwitchGroupGuid2; // 0x1C
		::System::UInt32 wSwitchGroupGuid1; // 0x20
		::System::UInt32 wSwitchStateGuid2; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SFX___C__DISPLAYCLASS32_0__CTOR_OFFSET))(this);
		}

		::System::Void _SetSwitchesBeforePlayAction_b__0(::UnityEngine::GameObject* BE688BEEBC74A929)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SFX___C__DISPLAYCLASS32_0__SETSWITCHESBEFOREPLAYACTION_B__0_OFFSET))(this, BE688BEEBC74A929);
		}
	};
}
