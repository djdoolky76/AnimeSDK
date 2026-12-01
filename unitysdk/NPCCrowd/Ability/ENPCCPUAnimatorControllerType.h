#pragma once
#include "unitysdk/unitysdk.h"

namespace NPCCrowd::Ability
{
	inline static constexpr unsigned int ENPCCPUAnimatorControllerType_TypeDefinitionIndex = 40606;

	enum class ENPCCPUAnimatorControllerType : ::System::Byte
	{
		PathFollow = 0,
		Bits = 1,
		StateMachine = 1,
		Mask = 1,
	};
}
