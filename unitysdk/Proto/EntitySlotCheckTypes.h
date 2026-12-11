#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int EntitySlotCheckTypes_TypeDefinitionIndex = 34140;

	enum class EntitySlotCheckTypes : ::System::Int32
	{
		EntitySlotCheckEmptyOnly = 0,
		EntitySlotCheckEmptyOrSelf = 1,
		EntitySlotCheckSelfOnly = 2,
	};
}
