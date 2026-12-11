#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int ShadowCascadesOption_TypeDefinitionIndex = 47581;

	enum class ShadowCascadesOption : ::System::Int32
	{
		NoCascades = 0,
		TwoCascades = 1,
		FourCascades = 2,
	};
}
