#pragma once
#include "unitysdk/unitysdk.h"

namespace NPCCrowd::Animation
{
	inline static constexpr unsigned int AnimationSubManager_AnimationScheduler_OpCode_TypeDefinitionIndex = 84347;

	enum class AnimationSubManager_AnimationScheduler_OpCode : ::System::Byte
	{
		Process = 0,
		Complete = 2,
		Dispatch = 1,
	};
}
