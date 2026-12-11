#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int VolumeFrameworkUpdateMode_TypeDefinitionIndex = 47214;

	enum class VolumeFrameworkUpdateMode : ::System::Int32
	{
		EveryFrame = 0,
		ViaScripting = 1,
		UsePipelineSettings = 2,
	};
}
