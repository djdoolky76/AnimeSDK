#pragma once
#include "unitysdk/unitysdk.h"

namespace NPCCrowd::Animation
{
	inline static constexpr unsigned int NPCUnionAnimatorManager_NPCAnimationStateParams_TypeDefinitionIndex = 57815;

	enum class NPCUnionAnimatorManager_NPCAnimationStateParams : ::System::Int32
	{
		AttractorState = 1,
		ReactionState = 2,
		UpperBodyState = 3,
		None = 0,
	};
}
