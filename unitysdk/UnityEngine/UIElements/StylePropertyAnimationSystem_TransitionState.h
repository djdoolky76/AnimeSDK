#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int StylePropertyAnimationSystem_TransitionState_TypeDefinitionIndex = 49008;

	enum class StylePropertyAnimationSystem_TransitionState : ::System::Int32
	{
		None = 0,
		Running = 1,
		Started = 2,
		Ended = 4,
		Canceled = 8,
	};
}
