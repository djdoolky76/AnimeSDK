#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int NpcLockState_TypeDefinitionIndex = 3264;

	enum class NpcLockState : ::System::Int32
	{
		Normal = 0,
		CustomScenario = 20,
		TaskEvent = 25,
		Gameplay = 30,
		Special = 40,
		Max = 50,
	};
}
