#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/AbilityBehaviorTarget.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace miHoYo::HYG::GameplayAbilities { class GameplayAbility; }

#define MIHOYO_HYG_GAMEPLAYABILITIES_ABILITYBEHAVIORDEFAULTTARGET_GETTARGET_OFFSET UNITYSDK_OFFSET(0xB195770)
#define MIHOYO_HYG_GAMEPLAYABILITIES_ABILITYBEHAVIORDEFAULTTARGET__CTOR_OFFSET UNITYSDK_OFFSET(0xB195760)

namespace miHoYo::HYG::GameplayAbilities
{
	inline static constexpr unsigned int AbilityBehaviorDefaultTarget_TypeDefinitionIndex = 6563;

	class AbilityBehaviorDefaultTarget : public ::miHoYo::HYG::GameplayAbilities::AbilityBehaviorTarget
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_ABILITYBEHAVIORDEFAULTTARGET__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::Entities::Entity GetTarget(::miHoYo::HYG::GameplayAbilities::GameplayAbility* F016CB68C6422CF3)
		{
			return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbility*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_ABILITYBEHAVIORDEFAULTTARGET_GETTARGET_OFFSET))(this, F016CB68C6422CF3);
		}
	};
}
