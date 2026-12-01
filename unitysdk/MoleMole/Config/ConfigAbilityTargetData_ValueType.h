#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigAbilityTargetData_ValueType_TypeDefinitionIndex = 87955;

	enum class ConfigAbilityTargetData_ValueType : ::System::Int32
	{
		EntityTypeGroupAbilityTarget = 6,
		SummonByTagAbilityTarget = 3,
		RangeEnemyAbilityTarget = 1,
		RangeRandomEnemyAbilityTarget = 2,
		MultiTargettingAbilityTarget = 7,
		TelerportSelectionTarget = 10,
		Null = 0,
		TimelineAbilityTarget = 9,
		CommonAbilityTarget = 4,
		EntityTypeAbilityTarget = 5,
		SummonerAbilityTarget = 8,
	};
}
