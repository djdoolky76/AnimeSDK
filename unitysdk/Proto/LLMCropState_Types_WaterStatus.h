#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int LLMCropState_Types_WaterStatus_TypeDefinitionIndex = 32822;

	enum class LLMCropState_Types_WaterStatus : ::System::Int32
	{
		Unknown = 0,
		Watered = 1,
		Unwatered = 2,
		Dried = 3,
	};
}
