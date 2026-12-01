#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int PostProcessPass_FloodFillPass_TypeDefinitionIndex = 28232;

	enum class PostProcessPass_FloodFillPass : ::System::Int32
	{
		IterPass1_GetRegion = 4,
		StatRegionData_Group = 5,
		Init = 1,
		ColorConvert = 0,
		IterPass0 = 2,
		IterPass1 = 3,
		GenerateSprites = 6,
	};
}
