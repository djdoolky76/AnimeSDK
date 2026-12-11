#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Splines
{
	inline static constexpr unsigned int SplineObjectDrawer_RotationMode_TypeDefinitionIndex = 7076;

	enum class SplineObjectDrawer_RotationMode : ::System::Int32
	{
		Random = 0,
		FollowSpline = 1,
		Billboard = 2,
	};
}
