#pragma once
#include "unitysdk/unitysdk.h"

namespace VLB
{
	inline static constexpr unsigned int MaterialManager_SD_DynamicOcclusion_TypeDefinitionIndex = 59046;

	enum class MaterialManager_SD_DynamicOcclusion : ::System::Int32
	{
		Off = 0,
		ClippingPlane = 1,
		DepthTexture = 2,
		Count = 3,
	};
}
