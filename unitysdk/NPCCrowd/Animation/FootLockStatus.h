#pragma once
#include "unitysdk/unitysdk.h"

namespace NPCCrowd::Animation
{
	inline static constexpr unsigned int FootLockStatus_TypeDefinitionIndex = 87964;

	enum class FootLockStatus : ::System::Int32
	{
		Both = 3,
		RightFoot = 2,
		RightToLeft = 5,
		LeftToRight = 4,
		LeftFoot = 1,
		None = 0,
	};
}
