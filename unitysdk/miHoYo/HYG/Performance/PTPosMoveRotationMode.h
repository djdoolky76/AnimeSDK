#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PTPosMoveRotationMode_TypeDefinitionIndex = 10501;

	enum class PTPosMoveRotationMode : ::System::Int32
	{
		None = 0,
		AutoBySpline = 1,
	};
}
