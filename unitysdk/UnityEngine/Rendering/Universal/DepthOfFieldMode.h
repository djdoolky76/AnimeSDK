#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int DepthOfFieldMode_TypeDefinitionIndex = 27429;

	enum class DepthOfFieldMode : ::System::Int32
	{
		Bokeh = 2,
		UEDiaphragm = 3,
		Off = 0,
		Gaussian = 1,
	};
}
