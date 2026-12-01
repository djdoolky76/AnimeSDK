#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int DiaphragmDofQuality_TypeDefinitionIndex = 27019;

	enum class DiaphragmDofQuality : ::System::Int32
	{
		Cinematic = 3,
		High = 1,
		Epic = 2,
		Medium = 0,
		Custom = 4,
	};
}
