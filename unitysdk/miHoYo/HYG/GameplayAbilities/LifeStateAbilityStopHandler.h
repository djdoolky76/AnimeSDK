#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityName.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/LifeStateAbilityStopPolicy.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_GAMEPLAYABILITIES_LIFESTATEABILITYSTOPHANDLER_GET_ABILITYTOACTIVATE_OFFSET UNITYSDK_OFFSET(0xAFF2060)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LIFESTATEABILITYSTOPHANDLER_GET_EVENTTRIGGER_OFFSET UNITYSDK_OFFSET(0xAFF2040)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LIFESTATEABILITYSTOPHANDLER_GET_STOPPOLICY_OFFSET UNITYSDK_OFFSET(0xAFF2050)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LIFESTATEABILITYSTOPHANDLER_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAFF2070)

namespace miHoYo::HYG::GameplayAbilities
{
	inline static constexpr unsigned int LifeStateAbilityStopHandler_TypeDefinitionIndex = 5825;

	struct alignas(4) LifeStateAbilityStopHandler
	{
		::miHoYo::HYG::GameplayAbilities::LifeStateAbilityStopPolicy _stopPolicy; // 0x10
		::miHoYo::HYG::GameplayTags::GameplayTag _eventTrigger; // 0x14
		::miHoYo::HYG::GameplayAbilities::GameplayAbilityName _abilityToActivate; // 0x18

		::miHoYo::HYG::GameplayTags::GameplayTag get_EventTrigger()
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LIFESTATEABILITYSTOPHANDLER_GET_EVENTTRIGGER_OFFSET))(this);
		}

		::miHoYo::HYG::GameplayAbilities::LifeStateAbilityStopPolicy get_StopPolicy()
		{
			return ((::miHoYo::HYG::GameplayAbilities::LifeStateAbilityStopPolicy(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LIFESTATEABILITYSTOPHANDLER_GET_STOPPOLICY_OFFSET))(this);
		}

		::miHoYo::HYG::GameplayAbilities::GameplayAbilityName get_AbilityToActivate()
		{
			return ((::miHoYo::HYG::GameplayAbilities::GameplayAbilityName(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LIFESTATEABILITYSTOPHANDLER_GET_ABILITYTOACTIVATE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LIFESTATEABILITYSTOPHANDLER_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
