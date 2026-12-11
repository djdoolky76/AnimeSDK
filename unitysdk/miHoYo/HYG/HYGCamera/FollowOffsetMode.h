#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::HYGCamera
{
	inline static constexpr unsigned int FollowOffsetMode_TypeDefinitionIndex = 17080;

	enum class FollowOffsetMode : ::System::Int32
	{
		X = 1,
		Y = 2,
		Z = 4,
		All = 7,
	};
}
