#pragma once
#include "unitysdk/unitysdk.h"

namespace HYGProtoTool
{
	inline static constexpr unsigned int SeatEffectType_TypeDefinitionIndex = 32875;

	enum class SeatEffectType : ::System::Int32
	{
		SeatEffectNone = 0,
		SeatEffectAutomaticWaterPlants = 1,
		SeatEffectPreventPests = 2,
		SeatEffectIncreaseHugeFruitProb = 3,
	};
}
