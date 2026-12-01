#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int DiaphragmDofPostfilter_TypeDefinitionIndex = 27716;

	enum class DiaphragmDofPostfilter : ::System::Int32
	{
		Median3x3 = 1,
		None = 0,
		Max3x3 = 2,
	};
}
