#pragma once
#include "unitysdk/unitysdk.h"

namespace ParadoxNotion
{
	inline static constexpr unsigned int Alignment3x3_TypeDefinitionIndex = 31607;

	enum class Alignment3x3 : ::System::Int32
	{
		TopRight = 2,
		BottomLeft = 6,
		BottomCenter = 7,
		BottomRight = 8,
		TopLeft = 0,
		MiddleLeft = 3,
		MiddleRight = 5,
		TopCenter = 1,
		MiddleCenter = 4,
	};
}
