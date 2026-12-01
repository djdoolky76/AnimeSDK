#pragma once
#include "unitysdk/unitysdk.h"

namespace NPCCrowd::Accessories
{
	inline static constexpr unsigned int AccessoryFollowSource_TypeDefinitionIndex = 56660;

	enum class AccessoryFollowSource : ::System::Byte
	{
		StaticPose = 2,
		GpuShader = 3,
		CpuPose = 1,
		Disabled = 0,
	};
}
