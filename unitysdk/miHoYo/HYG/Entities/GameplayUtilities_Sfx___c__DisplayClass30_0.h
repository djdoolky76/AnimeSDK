#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class GameObject; }

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SFX___C__DISPLAYCLASS30_0__CTOR_OFFSET UNITYSDK_OFFSET(0x99694D0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SFX___C__DISPLAYCLASS30_0__SETSWITCHBEFOREPLAYACTION_B__0_OFFSET UNITYSDK_OFFSET(0x9969720)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_Sfx___c__DisplayClass30_0_TypeDefinitionIndex = 22113;

	class GameplayUtilities_Sfx___c__DisplayClass30_0 : public ::System::Object
	{
	public:
		::System::UInt32 wSwitchStateGuid; // 0x10
		::System::UInt32 wSwitchGroupGuid; // 0x14

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SFX___C__DISPLAYCLASS30_0__CTOR_OFFSET))(this);
		}

		::System::Void _SetSwitchBeforePlayAction_b__0(::UnityEngine::GameObject* BE688BEEBC74A929)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SFX___C__DISPLAYCLASS30_0__SETSWITCHBEFOREPLAYACTION_B__0_OFFSET))(this, BE688BEEBC74A929);
		}
	};
}
