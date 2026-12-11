#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int EntityLockTargetBitsType_TypeDefinitionIndex = 34592;

	enum class EntityLockTargetBitsType : ::System::Int32
	{
		EntityLockTargetNone = 0,
		EntityLockTargetPlayer = 1,
		EntityLockTargetNpc = 2,
	};
}
