#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityDeactivationReason.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityHandle.h"

namespace miHoYo::HYG { class CookModule; }

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_COOK___C__DISPLAYCLASS52_0__CTOR_OFFSET UNITYSDK_OFFSET(0x99013F0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_COOK___C__DISPLAYCLASS52_0__STARTCOOKFOODBATCH_B__0_OFFSET UNITYSDK_OFFSET(0x9903FA0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_Cook___c__DisplayClass52_0_TypeDefinitionIndex = 22066;

	class GameplayUtilities_Cook___c__DisplayClass52_0 : public ::System::Object
	{
	public:
		::miHoYo::HYG::CookModule* cookModule; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_COOK___C__DISPLAYCLASS52_0__CTOR_OFFSET))(this);
		}

		::System::Void _StartCookFoodBatch_b__0(::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle E60C781D5FF2FD9B, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason ABF0A19B81CAB3C5)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_COOK___C__DISPLAYCLASS52_0__STARTCOOKFOODBATCH_B__0_OFFSET))(this, E60C781D5FF2FD9B, ABF0A19B81CAB3C5);
		}
	};
}
