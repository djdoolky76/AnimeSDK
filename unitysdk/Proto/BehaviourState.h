#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int BehaviourState_TypeDefinitionIndex = 33001;

	enum class BehaviourState : ::System::Int32
	{
		None = 0,
		Ongoing = 1,
		Done = 2,
	};
}
