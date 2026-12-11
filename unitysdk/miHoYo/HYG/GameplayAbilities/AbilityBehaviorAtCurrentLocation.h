#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/AbilityBehaviorWhere.h"
#include "unitysdk/miHoYo/HYG/Entities/AvatarBehaviourWhere.h"

namespace miHoYo::HYG::GameplayAbilities { class GameplayAbility; }

#define MIHOYO_HYG_GAMEPLAYABILITIES_ABILITYBEHAVIORATCURRENTLOCATION_GETWHERE_OFFSET UNITYSDK_OFFSET(0xBFE8750)
#define MIHOYO_HYG_GAMEPLAYABILITIES_ABILITYBEHAVIORATCURRENTLOCATION__CTOR_OFFSET UNITYSDK_OFFSET(0xBFE88B0)

namespace miHoYo::HYG::GameplayAbilities
{
	inline static constexpr unsigned int AbilityBehaviorAtCurrentLocation_TypeDefinitionIndex = 1277;

	class AbilityBehaviorAtCurrentLocation : public ::miHoYo::HYG::GameplayAbilities::AbilityBehaviorWhere
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_ABILITYBEHAVIORATCURRENTLOCATION__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::Entities::AvatarBehaviourWhere GetWhere(::miHoYo::HYG::GameplayAbilities::GameplayAbility* F016CB68C6422CF3)
		{
			return ((::miHoYo::HYG::Entities::AvatarBehaviourWhere(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbility*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_ABILITYBEHAVIORATCURRENTLOCATION_GETWHERE_OFFSET))(this, F016CB68C6422CF3);
		}
	};
}
