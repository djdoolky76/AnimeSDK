#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int CameraOverrideOption_TypeDefinitionIndex = 47365;

	enum class CameraOverrideOption : ::System::Int32
	{
		Off = 0,
		On = 1,
		UsePipelineSettings = 2,
	};
}
