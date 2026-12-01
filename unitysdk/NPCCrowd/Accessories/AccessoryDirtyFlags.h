#pragma once
#include "unitysdk/unitysdk.h"

namespace NPCCrowd::Accessories
{
	inline static constexpr unsigned int AccessoryDirtyFlags_TypeDefinitionIndex = 77377;

	enum class AccessoryDirtyFlags : ::System::Byte
	{
		None = 0,
		FollowSource = 16,
		FollowTopology = 8,
		DeviceWheelBinding = 64,
		FollowEnable = 32,
		RendererBinding = 2,
		Visibility = 1,
		GpuMaterial = 4,
		All = 127,
	};
}
