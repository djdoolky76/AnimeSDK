#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int LODCrossFadeDitheringType_TypeDefinitionIndex = 47216;

	enum class LODCrossFadeDitheringType : ::System::Int32
	{
		BayerMatrix = 0,
		BlueNoise = 1,
	};
}
