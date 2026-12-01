#pragma once
#include "unitysdk/unitysdk.h"

namespace NPCCrowd
{
	inline static constexpr unsigned int EDynamicUnloadPriority_TypeDefinitionIndex = 70384;

	enum class EDynamicUnloadPriority : ::System::Int32
	{
		Cullable = 2,
		Protected = 0,
		Delayable = 1,
	};
}
