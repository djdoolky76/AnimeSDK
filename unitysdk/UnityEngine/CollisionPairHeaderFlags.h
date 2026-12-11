#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine
{
	inline static constexpr unsigned int CollisionPairHeaderFlags_TypeDefinitionIndex = 60433;

	enum class CollisionPairHeaderFlags : ::System::UInt16
	{
		RemovedActor = 1,
		RemovedOtherActor = 2,
	};
}
