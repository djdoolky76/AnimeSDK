#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Animancer::FSM
{
	inline static constexpr unsigned int StateMachine_1_TypeDefinitionIndex = 61416;

	template <typename T>
	class StateMachine_1 : public ::System::Object
	{
	public:
		T _CurrentState; // 0x0
	};
}
