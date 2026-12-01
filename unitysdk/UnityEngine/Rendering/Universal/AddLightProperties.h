#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int AddLightProperties_TypeDefinitionIndex = 27125;

	enum class AddLightProperties : ::System::Int32
	{
		Count = 4,
		positionWS_halfInvSmoothness = 0,
		forward = 1,
		distanceAndSpotAttenuation = 2,
		colorForCharacter = 3,
	};
}
