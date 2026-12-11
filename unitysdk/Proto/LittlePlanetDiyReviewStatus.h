#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int LittlePlanetDiyReviewStatus_TypeDefinitionIndex = 38375;

	enum class LittlePlanetDiyReviewStatus : ::System::Int32
	{
		LittlePlanetDiyReviewNone = 0,
		LittlePlanetDiyReviewPending = 1,
		LittlePlanetDiyReviewRejected = 2,
	};
}
