#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int NpcSpecialInteractionDispatchStatus_TypeDefinitionIndex = 36812;

	enum class NpcSpecialInteractionDispatchStatus : ::System::Int32
	{
		None = 0,
		Prepared = 1,
		Pending = 2,
		Dispatched = 3,
		Returned = 4,
	};
}
