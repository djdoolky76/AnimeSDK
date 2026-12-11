#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int GadgetBit_TypeDefinitionIndex = 26021;

	enum class GadgetBit : ::System::Int32
	{
		IsBuddyCollectible = 0,
		IsBuddyCollected = 1,
		IsCrystalInteractable = 2,
		IsCrystalLotteryDone = 3,
		IsOnASlope = 4,
		IsOnWaterSurface = 5,
		IsCreateAction = 63,
	};
}
