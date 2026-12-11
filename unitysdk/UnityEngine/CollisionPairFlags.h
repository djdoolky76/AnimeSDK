#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine
{
	inline static constexpr unsigned int CollisionPairFlags_TypeDefinitionIndex = 60422;

	enum class CollisionPairFlags : ::System::UInt16
	{
		RemovedShape = 1,
		RemovedOtherShape = 2,
		ActorPairHasFirstTouch = 4,
		ActorPairLostTouch = 8,
		InternalHasImpulses = 16,
		InternalContactsAreFlipped = 32,
	};
}
