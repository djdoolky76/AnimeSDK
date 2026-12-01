#pragma once
#include "unitysdk/unitysdk.h"

namespace RootMotion
{
	inline static constexpr unsigned int InterpolationMode_TypeDefinitionIndex = 37718;

	enum class InterpolationMode : ::System::Int32
	{
		InElasticBig = 10,
		InQuadratic = 7,
		OutCubic = 15,
		InOutQuintic = 2,
		OutElasticSmall = 19,
		OutInQuartic = 17,
		BackInQuartic = 26,
		InOutSine = 3,
		OutBackQuartic = 24,
		InOutCubic = 1,
		OutQuintic = 13,
		OutElasticBig = 20,
		InQuintic = 4,
		OutQuartic = 14,
		OutBackCubic = 23,
		InCubic = 6,
		OutSine = 21,
		InElastic = 8,
		BackInCubic = 25,
		OutBack = 22,
		None = 0,
		InSine = 11,
		OutElastic = 18,
		InQuartic = 5,
		OutInCubic = 16,
		InElasticSmall = 9,
		InBack = 12,
	};
}
