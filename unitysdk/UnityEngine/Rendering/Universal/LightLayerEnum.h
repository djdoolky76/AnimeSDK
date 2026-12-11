#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int LightLayerEnum_TypeDefinitionIndex = 47306;

	enum class LightLayerEnum : ::System::Int32
	{
		Nothing = 0,
		LightLayerDefault = 1,
		LightLayer1 = 2,
		LightLayer2 = 4,
		LightLayer3 = 8,
		LightLayer4 = 16,
		LightLayer5 = 32,
		LightLayer6 = 64,
		LightLayer7 = 128,
		Everything = 255,
	};
}
