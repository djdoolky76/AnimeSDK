#pragma once
#include "unitysdk/unitysdk.h"

namespace HYGProtoTool
{
	inline static constexpr unsigned int BuffEffectType_TypeDefinitionIndex = 31279;

	enum class BuffEffectType : ::System::Int32
	{
		None = 0,
		EnforcedChoppingTree = 1,
		EnforcedMining = 2,
		ExhaustiveDrop = 3,
		ConsumeStackOnEffectTriggered = 4,
		AddBuffOnStackCountChanged = 5,
		RaiseStaminaFloor = 6,
		EatFoodStaminaMultiplier = 7,
	};
}
