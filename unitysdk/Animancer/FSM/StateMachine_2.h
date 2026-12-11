#pragma once
#include "unitysdk/unitysdk.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class IDictionary_2; }

namespace Animancer::FSM
{
	inline static constexpr unsigned int StateMachine_2_TypeDefinitionIndex = 61400;

	template <typename T1, typename T2>
	class StateMachine_2
	{
	public:
		::System::Collections::Generic::IDictionary_2<T1, T2>* _Dictionary_k__BackingField; // 0x0
		T2 _CurrentKey; // 0x0
	};
}
