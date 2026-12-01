#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int LightShape_TypeDefinitionIndex = 27238;

	enum class LightShape : ::System::UInt32
	{
		AreaHardEdge = 4,
		SpotHardEdgeSingle = 3,
		SpotSoftEdge = 1,
		Point = 0,
		SpotHardEdge = 2,
		AreaSoftEdge = 7,
		UniformBox = 5,
		UniformSphere = 6,
	};
}
