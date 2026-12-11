#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOAConfigInspectorMode_TypeDefinitionIndex = 18056;

	enum class DOAConfigInspectorMode : ::System::Int32
	{
		None = 0,
		Timeline = 1,
		Track = 2,
		Clip = 3,
		Timelines = 4,
		Tracks = 5,
		Clips = 6,
	};
}
