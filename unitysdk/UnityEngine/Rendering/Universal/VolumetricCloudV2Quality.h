#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int VolumetricCloudV2Quality_TypeDefinitionIndex = 28049;

	enum class VolumetricCloudV2Quality : ::System::Int32
	{
		High = 3,
		Low = 1,
		Mobile = 5,
		Ultra = 4,
		Medium = 2,
		Disabled = 0,
	};
}
