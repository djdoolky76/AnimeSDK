#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/AbilityBehaviorWithWhat.h"
#include "unitysdk/miHoYo/HYG/Entities/AvatarBehaviourWithWhat.h"

namespace miHoYo::HYG::GameplayAbilities { class GameplayAbility; }

#define MIHOYO_HYG_GAMEPLAYABILITIES_ABILITYBEHAVIORWITHCURRENTTOOL_GETWITHWHAT_OFFSET UNITYSDK_OFFSET(0xB4C2930)
#define MIHOYO_HYG_GAMEPLAYABILITIES_ABILITYBEHAVIORWITHCURRENTTOOL__CTOR_OFFSET UNITYSDK_OFFSET(0xB4C2920)

namespace miHoYo::HYG::GameplayAbilities
{
	inline static constexpr unsigned int AbilityBehaviorWithCurrentTool_TypeDefinitionIndex = 7614;

	class AbilityBehaviorWithCurrentTool : public ::miHoYo::HYG::GameplayAbilities::AbilityBehaviorWithWhat
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_ABILITYBEHAVIORWITHCURRENTTOOL__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::Entities::AvatarBehaviourWithWhat GetWithWhat(::miHoYo::HYG::GameplayAbilities::GameplayAbility* F016CB68C6422CF3)
		{
			return ((::miHoYo::HYG::Entities::AvatarBehaviourWithWhat(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbility*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_ABILITYBEHAVIORWITHCURRENTTOOL_GETWITHWHAT_OFFSET))(this, F016CB68C6422CF3);
		}
	};
}
