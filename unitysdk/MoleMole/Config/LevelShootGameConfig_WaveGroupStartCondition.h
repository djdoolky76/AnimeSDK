#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::Config
{
	inline static constexpr unsigned int LevelShootGameConfig_WaveGroupStartCondition_TypeDefinitionIndex = 82033;

	enum class LevelShootGameConfig_WaveGroupStartCondition : ::System::Int32
	{
		NoCondition = 0,
		LastGroupDie = 1,
		LastGroupFirstRefresh = 3,
		LastGroupAllRefresh = 2,
	};
}
