#pragma once
#include "unitysdk/unitysdk.h"

namespace NPCCrowd::Accessories
{
	inline static constexpr unsigned int AccessoryFollowFlags_TypeDefinitionIndex = 65108;

	enum class AccessoryFollowFlags : ::System::Byte
	{
		OverrideSlotOffset = 16,
		Position = 1,
		RootOffset = 8,
		Scale = 4,
		None = 0,
		Rotation = 2,
	};
}
