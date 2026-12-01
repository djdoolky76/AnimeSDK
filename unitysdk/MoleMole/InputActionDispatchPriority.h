#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole
{
	inline static constexpr unsigned int InputActionDispatchPriority_TypeDefinitionIndex = 40174;

	enum class InputActionDispatchPriority : ::System::Int32
	{
		Normal = 0,
		Critical = 2,
		High = 1,
		Low = -1,
	};
}
