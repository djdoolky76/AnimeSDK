#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int EcologySourceType_TypeDefinitionIndex = 32260;

	enum class EcologySourceType : ::System::Int32
	{
		EcologySourceNone = 0,
		EcologySourceDefault = 1,
		EcologySourceTimeDiaryReplace = 2,
		EcologySourceMainLandBuriedPit = 3,
		EcologySourceMainLandDriftBottle = 4,
		EcologySourceMainLandMushroom = 5,
		EcologySourceMainLandBigFishShadow = 6,
	};
}
