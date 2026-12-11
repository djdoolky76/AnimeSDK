#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int DecalTechnique_TypeDefinitionIndex = 47374;

	enum class DecalTechnique : ::System::Int32
	{
		Invalid = 0,
		DBuffer = 1,
		ScreenSpace = 2,
		GBuffer = 3,
	};
}
