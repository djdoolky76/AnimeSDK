#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityDeactivationReason.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityHandle.h"

namespace System { class Action; }

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_INTERACTION___C__DISPLAYCLASS282_0__CTOR_OFFSET UNITYSDK_OFFSET(0x9929A10)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_INTERACTION___C__DISPLAYCLASS282_0__PLAYLEARNDIYCARDEFFECT_B__0_OFFSET UNITYSDK_OFFSET(0x992EE00)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_Interaction___c__DisplayClass282_0_TypeDefinitionIndex = 22082;

	class GameplayUtilities_Interaction___c__DisplayClass282_0 : public ::System::Object
	{
	public:
		::System::Action* callBack; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_INTERACTION___C__DISPLAYCLASS282_0__CTOR_OFFSET))(this);
		}

		::System::Void _PlayLearnDIYCardEffect_b__0(::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle F016CB68C6422CF3, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason ABF0A19B81CAB3C5)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_INTERACTION___C__DISPLAYCLASS282_0__PLAYLEARNDIYCARDEFFECT_B__0_OFFSET))(this, F016CB68C6422CF3, ABF0A19B81CAB3C5);
		}
	};
}
