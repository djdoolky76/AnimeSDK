#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::EntityInteract
{
	inline static constexpr unsigned int StateMachineLifecyclePhase_TypeDefinitionIndex = 16645;

	enum class StateMachineLifecyclePhase : ::System::Byte
	{
		Exit = 0,
		Transition = 1,
		Enter = 2,
	};
}
