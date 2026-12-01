#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigAttackPatternType_TypeDefinitionIndex = 87755;

	enum class ConfigAttackPatternType : ::System::Int32
	{
		AttackPattern = 0,
		AttackPatternList = 1,
		ContinuousAttackPatternList = 2,
	};
}
