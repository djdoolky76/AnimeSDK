#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int PaperType_TypeDefinitionIndex = 40119;

	enum class PaperType : ::System::Int32
	{
		None = 0,
		WallPaper = 1,
		GroundTile = 2,
		LoftSide = 3,
		LoftGround = 4,
	};
}
