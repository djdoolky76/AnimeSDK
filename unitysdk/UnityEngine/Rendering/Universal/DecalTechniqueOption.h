#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int DecalTechniqueOption_TypeDefinitionIndex = 48032;

	enum class DecalTechniqueOption : ::System::Int32
	{
		Automatic = 0,
		DBuffer = 1,
		ScreenSpace = 2,
	};
}
