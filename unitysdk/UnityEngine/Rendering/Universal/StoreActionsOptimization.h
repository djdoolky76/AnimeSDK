#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int StoreActionsOptimization_TypeDefinitionIndex = 48424;

	enum class StoreActionsOptimization : ::System::Int32
	{
		Auto = 0,
		Discard = 1,
		Store = 2,
	};
}
