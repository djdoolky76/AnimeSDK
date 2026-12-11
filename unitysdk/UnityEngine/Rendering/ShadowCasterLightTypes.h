#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int ShadowCasterLightTypes_TypeDefinitionIndex = 52246;

	enum class ShadowCasterLightTypes : ::System::Int32
	{
		None = 0,
		Directional = 1,
		Punctual = 2,
		All = 3,
	};
}
