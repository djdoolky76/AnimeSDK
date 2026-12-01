#pragma once
#include "unitysdk/unitysdk.h"

namespace BehaviorDesigner::Runtime::Tasks::Basic::UnityAnimator
{
	inline static constexpr unsigned int EntityTargetType_TypeDefinitionIndex = 81991;

	enum class EntityTargetType : ::System::Int32
	{
		Custom = 3,
		LockTarget = 1,
		LocalAvatar = 2,
		Self = 0,
	};
}
