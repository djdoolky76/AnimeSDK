#pragma once
#include "unitysdk/unitysdk.h"

namespace ChocDino::UIFX
{
	inline static constexpr unsigned int FrameRoundCornerMode_TypeDefinitionIndex = 57903;

	enum class FrameRoundCornerMode : ::System::Int32
	{
		None = 0,
		Small = 1,
		Medium = 2,
		Large = 3,
		Circular = 4,
		Percent = 5,
		CustomPercent = 6,
		Pixels = 7,
		CustomPixels = 8,
	};
}
