#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int MeshGenerationContext_MeshFlags_TypeDefinitionIndex = 49430;

	enum class MeshGenerationContext_MeshFlags : ::System::Int32
	{
		None = 0,
		UVisDisplacement = 1,
		SkipDynamicAtlas = 2,
	};
}
