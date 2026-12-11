#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace Animancer::FSM { template <typename T> class StateMachine_1; }

namespace Animancer::FSM
{
	inline static constexpr unsigned int StateChange_1_TypeDefinitionIndex = 61403;

	template <typename T>
	struct alignas(8) StateChange_1
	{
		static ::Animancer::FSM::StateChange_1<T>* StaticGet__Current()
		{
			return (::Animancer::FSM::StateChange_1<T>*)Il2CppClass::FromTypeDefinitionIndex(StateChange_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		::Animancer::FSM::StateMachine_1<T>* _StateMachine; // 0x0
		T _PreviousState; // 0x0
		T _NextState; // 0x0
	};
}
