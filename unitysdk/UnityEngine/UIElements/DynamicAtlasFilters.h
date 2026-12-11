#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int DynamicAtlasFilters_TypeDefinitionIndex = 48979;

	enum class DynamicAtlasFilters : ::System::Int32
	{
		None = 0,
		Readability = 1,
		Size = 2,
		Format = 4,
		ColorSpace = 8,
		FilterMode = 16,
	};
}
