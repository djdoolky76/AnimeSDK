#pragma once
#include "unitysdk/unitysdk.h"

namespace Cinemachine
{
	inline static constexpr unsigned int ClipperLib_EndType_TypeDefinitionIndex = 57027;

	enum class ClipperLib_EndType : ::System::Int32
	{
		etClosedPolygon = 0,
		etClosedLine = 1,
		etOpenButt = 2,
		etOpenSquare = 3,
		etOpenRound = 4,
	};
}
