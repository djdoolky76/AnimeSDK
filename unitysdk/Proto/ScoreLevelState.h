#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int ScoreLevelState_TypeDefinitionIndex = 30493;

	enum class ScoreLevelState : ::System::Int32
	{
		SlsNone = 0,
		SlsHave = 1,
		SlsFinish = 2,
	};
}
