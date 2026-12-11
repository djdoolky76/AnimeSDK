#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int BehaviourChangeType_TypeDefinitionIndex = 35932;

	enum class BehaviourChangeType : ::System::Int32
	{
		BehaviourChangeNone = 0,
		BehaviourChangeStart = 1,
		BehaviourChangeEnd = 2,
		BehaviourChangeUpdate = 3,
		BehaviourChangeReplace = 4,
	};
}
