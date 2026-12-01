#pragma once
#include "unitysdk/unitysdk.h"

namespace NPCCrowd::Ability
{
	inline static constexpr unsigned int ENPCCPUAnimatorFlags_TypeDefinitionIndex = 68376;

	enum class ENPCCPUAnimatorFlags : ::System::Byte
	{
		HasAnimation = 2,
		None = 0,
		IsMoving = 4,
		IsTurning = 8,
		ControllerMask = 1,
	};
}
