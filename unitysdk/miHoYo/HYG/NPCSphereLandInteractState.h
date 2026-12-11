#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int NPCSphereLandInteractState_TypeDefinitionIndex = 20675;

	enum class NPCSphereLandInteractState : ::System::Int32
	{
		Idle = 0,
		Interact = 1,
		InteractEnd = 2,
	};
}
