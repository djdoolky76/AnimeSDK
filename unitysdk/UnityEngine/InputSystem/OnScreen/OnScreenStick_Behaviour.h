#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::InputSystem::OnScreen
{
	inline static constexpr unsigned int OnScreenStick_Behaviour_TypeDefinitionIndex = 51734;

	enum class OnScreenStick_Behaviour : ::System::Int32
	{
		RelativePositionWithStaticOrigin = 0,
		ExactPositionWithStaticOrigin = 1,
		ExactPositionWithDynamicOrigin = 2,
	};
}
