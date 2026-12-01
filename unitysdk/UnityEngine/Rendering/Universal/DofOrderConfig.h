#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int DofOrderConfig_TypeDefinitionIndex = 27048;

	enum class DofOrderConfig : ::System::Int32
	{
		DoDofAfterBackgroundTransparent = 4,
		DoDofBeforeTransparent = 1,
		Default = 0,
		DoDofBeforeTransparentAfterVolumetricFog = 2,
		doDofAfterTransparentTopLayer = 3,
	};
}
