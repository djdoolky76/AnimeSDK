#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityDeactivationReason.h"

#define MIHOYO_HYG_GAMEPLAYABILITIES_GAMEPLAYABILITY_DEFERREDDEACTIVATION_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0xC009F20)
#define MIHOYO_HYG_GAMEPLAYABILITIES_GAMEPLAYABILITY_DEFERREDDEACTIVATION_GET_REASON_OFFSET UNITYSDK_OFFSET(0xC009F10)
#define MIHOYO_HYG_GAMEPLAYABILITIES_GAMEPLAYABILITY_DEFERREDDEACTIVATION__CTOR_OFFSET UNITYSDK_OFFSET(0xC009F30)

namespace miHoYo::HYG::GameplayAbilities
{
	inline static constexpr unsigned int GameplayAbility_DeferredDeactivation_TypeDefinitionIndex = 11270;

	struct alignas(4) GameplayAbility_DeferredDeactivation
	{
		::System::Boolean _isValid; // 0x10
		::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason _reason; // 0x11

		::System::Void _ctor(::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason ABF0A19B81CAB3C5)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_GAMEPLAYABILITY_DEFERREDDEACTIVATION__CTOR_OFFSET))(this, ABF0A19B81CAB3C5);
		}

		::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason get_Reason()
		{
			return ((::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_GAMEPLAYABILITY_DEFERREDDEACTIVATION_GET_REASON_OFFSET))(this);
		}

		::System::Boolean get_IsValid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_GAMEPLAYABILITY_DEFERREDDEACTIVATION_GET_ISVALID_OFFSET))(this);
		}
	};
}
