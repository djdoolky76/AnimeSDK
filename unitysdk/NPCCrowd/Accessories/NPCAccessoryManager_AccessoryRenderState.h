#pragma once
#include "unitysdk/unitysdk.h"

namespace NPCCrowd::Accessories
{
	inline static constexpr unsigned int NPCAccessoryManager_AccessoryRenderState_TypeDefinitionIndex = 60277;

	enum class NPCAccessoryManager_AccessoryRenderState : ::System::Byte
	{
		Color = 1,
		Hidden = 0,
		Simple = 2,
	};
}
