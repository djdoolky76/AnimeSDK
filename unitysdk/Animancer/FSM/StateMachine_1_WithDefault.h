#pragma once
#include "unitysdk/unitysdk.h"

namespace System { class Action; }

namespace Animancer::FSM
{
	inline static constexpr unsigned int StateMachine_1_WithDefault_TypeDefinitionIndex = 61415;

	template <typename T>
	class StateMachine_1_WithDefault
	{
	public:
		T _DefaultState; // 0x0
		::System::Action* ForceSetDefaultState; // 0x0
	};
}
