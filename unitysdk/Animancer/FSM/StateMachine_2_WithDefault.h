#pragma once
#include "unitysdk/unitysdk.h"

namespace System { class Action; }

namespace Animancer::FSM
{
	inline static constexpr unsigned int StateMachine_2_WithDefault_TypeDefinitionIndex = 61399;

	template <typename T1, typename T2>
	class StateMachine_2_WithDefault
	{
	public:
		T1 _DefaultKey; // 0x0
		::System::Action* ForceSetDefaultState; // 0x0
	};
}
