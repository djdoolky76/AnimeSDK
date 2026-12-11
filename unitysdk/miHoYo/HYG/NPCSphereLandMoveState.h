#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int NPCSphereLandMoveState_TypeDefinitionIndex = 863;

	enum class NPCSphereLandMoveState : ::System::Int32
	{
		Idle = 0,
		Moving = 1,
	};
}
