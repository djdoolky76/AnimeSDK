#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Animancer::FSM
{
	inline static constexpr unsigned int StateMachine_1_InputBuffer_1_TypeDefinitionIndex = 61413;

	template <typename T>
	class StateMachine_1_InputBuffer_1 : public ::System::Object
	{
	public:
		T _StateMachine; // 0x0
		T _State_k__BackingField; // 0x0
		::System::Single _TimeOut_k__BackingField; // 0x0
	};
}
