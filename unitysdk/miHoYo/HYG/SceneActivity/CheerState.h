#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::SceneActivity
{
	inline static constexpr unsigned int CheerState_TypeDefinitionIndex = 1966;

	enum class CheerState : ::System::Int32
	{
		Inactive = 0,
		InArea = 1,
		Cheering = 2,
	};
}
