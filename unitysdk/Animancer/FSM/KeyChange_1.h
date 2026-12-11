#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace Animancer::FSM { template <typename T> class IKeyedStateMachine_1; }

namespace Animancer::FSM
{
	inline static constexpr unsigned int KeyChange_1_TypeDefinitionIndex = 61409;

	template <typename T>
	struct alignas(8) KeyChange_1
	{
		static ::Animancer::FSM::KeyChange_1<T>* StaticGet__Current()
		{
			return (::Animancer::FSM::KeyChange_1<T>*)Il2CppClass::FromTypeDefinitionIndex(KeyChange_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		::Animancer::FSM::IKeyedStateMachine_1<T>* _StateMachine; // 0x0
		T _PreviousKey; // 0x0
		T _NextKey; // 0x0
	};
}
