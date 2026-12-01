#pragma once
#include "unitysdk/unitysdk.h"

namespace NPCCrowd::Avatar
{
	inline static constexpr unsigned int CrowdDitherSource_TypeDefinitionIndex = 70227;

	enum class CrowdDitherSource : ::System::Int32
	{
		Chat = 3,
		None = 0,
		Collision = 1,
		Despawn = 2,
	};
}
