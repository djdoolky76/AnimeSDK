#pragma once
#include "unitysdk/unitysdk.h"

namespace NPCCrowd::GameplayTask
{
	inline static constexpr unsigned int EAbilityActionTaskState_TypeDefinitionIndex = 61037;

	enum class EAbilityActionTaskState : ::System::Int32
	{
		Finished = 4,
		Active = 3,
		Uninitialized = 0,
		Paused = 2,
		AwaitingActivation = 1,
	};
}
