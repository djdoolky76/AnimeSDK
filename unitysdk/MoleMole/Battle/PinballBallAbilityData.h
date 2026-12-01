#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IFKAPBILLAI.h"
#include "unitysdk/MoleMole/Battle/PinballAbilityReference.h"
#include "unitysdk/System/ValueType.h"

#define MOLEMOLE_BATTLE_PINBALLBALLABILITYDATA_CBHNNBAPAFF_OFFSET UNITYSDK_OFFSET(0x764A10)
#define MOLEMOLE_BATTLE_PINBALLBALLABILITYDATA_FANGNBNLJNL_OFFSET UNITYSDK_OFFSET(0x764A80)

namespace MoleMole::Battle
{
	inline static constexpr unsigned int PinballBallAbilityData_TypeDefinitionIndex = 75348;

	struct alignas(4) PinballBallAbilityData
	{
		::MoleMole::Battle::PinballAbilityReference DashAbility; // 0x10
		::MoleMole::Battle::PinballAbilityReference SkillAbility; // 0x20
		::MoleMole::Battle::PinballAbilityReference DashTelemetryAbility; // 0x30
		::MoleMole::Battle::PinballAbilityReference SkillTelemetryAbility; // 0x40

		::MoleMole::Battle::PinballAbilityReference CBHNNBAPAFF(::IFKAPBILLAI KOHODCIHOCM)
		{
			return ((::MoleMole::Battle::PinballAbilityReference(*)(::PVOID, ::IFKAPBILLAI))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_PINBALLBALLABILITYDATA_CBHNNBAPAFF_OFFSET))(this, KOHODCIHOCM);
		}

		::MoleMole::Battle::PinballAbilityReference FANGNBNLJNL(::IFKAPBILLAI KOHODCIHOCM)
		{
			return ((::MoleMole::Battle::PinballAbilityReference(*)(::PVOID, ::IFKAPBILLAI))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_PINBALLBALLABILITYDATA_FANGNBNLJNL_OFFSET))(this, KOHODCIHOCM);
		}
	};
}
