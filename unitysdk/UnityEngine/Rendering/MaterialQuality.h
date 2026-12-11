#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int MaterialQuality_TypeDefinitionIndex = 54145;

	enum class MaterialQuality : ::System::Int32
	{
		Low = 1,
		Medium = 2,
		High = 4,
	};
}
