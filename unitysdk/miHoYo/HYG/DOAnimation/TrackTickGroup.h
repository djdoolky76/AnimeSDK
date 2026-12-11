#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int TrackTickGroup_TypeDefinitionIndex = 5623;

	enum class TrackTickGroup : ::System::Int32
	{
		Tick = 0,
		LateTick = 2,
		PreStep = 3,
		InStep = 4,
	};
}
