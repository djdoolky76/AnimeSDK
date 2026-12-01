#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int BillboardGrassWaveCurveRegistry_DriverAction_TypeDefinitionIndex = 27945;

	enum class BillboardGrassWaveCurveRegistry_DriverAction : ::System::Int32
	{
		EndRender = 2,
		BeginRender = 1,
		Tick = 0,
	};
}
