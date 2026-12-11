#pragma once
#include "unitysdk/unitysdk.h"

namespace HYGProtoTool
{
	inline static constexpr unsigned int StellarSeaStarUnlockType_TypeDefinitionIndex = 34106;

	enum class StellarSeaStarUnlockType : ::System::Int32
	{
		StellarSeaStarUnlockByDefault = 0,
		StellarSeaStarUnlockByTokenCollectedInGalaxy = 1,
		StellarSeaStarUnlockByCostTokens = 2,
	};
}
