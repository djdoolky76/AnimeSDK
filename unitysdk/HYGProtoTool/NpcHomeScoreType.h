#pragma once
#include "unitysdk/unitysdk.h"

namespace HYGProtoTool
{
	inline static constexpr unsigned int NpcHomeScoreType_TypeDefinitionIndex = 29934;

	enum class NpcHomeScoreType : ::System::Int32
	{
		None = 0,
		Base = 1,
		Multiplier = 2,
		FineTuning = 3,
	};
}
