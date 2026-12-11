#pragma once
#include "unitysdk/unitysdk.h"

namespace Animancer
{
	inline static constexpr unsigned int AnimancerComponent_DisableAction_TypeDefinitionIndex = 58028;

	enum class AnimancerComponent_DisableAction : ::System::Int32
	{
		Stop = 0,
		Pause = 1,
		Continue = 2,
		Reset = 3,
		Destroy = 4,
	};
}
