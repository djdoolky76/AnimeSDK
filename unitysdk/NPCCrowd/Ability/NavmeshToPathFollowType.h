#pragma once
#include "unitysdk/unitysdk.h"

namespace NPCCrowd::Ability
{
	inline static constexpr unsigned int NavmeshToPathFollowType_TypeDefinitionIndex = 56450;

	enum class NavmeshToPathFollowType : ::System::Int32
	{
		Default = 0,
		AlreadyRes = 3,
		CalcObstacle = 2,
		IgnoreObstacle = 1,
	};
}
