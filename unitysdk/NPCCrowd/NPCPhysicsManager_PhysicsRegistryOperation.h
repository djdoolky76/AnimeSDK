#pragma once
#include "unitysdk/unitysdk.h"

namespace NPCCrowd
{
	inline static constexpr unsigned int NPCPhysicsManager_PhysicsRegistryOperation_TypeDefinitionIndex = 53992;

	enum class NPCPhysicsManager_PhysicsRegistryOperation : ::System::Byte
	{
		Register = 0,
		Unregister = 1,
	};
}
