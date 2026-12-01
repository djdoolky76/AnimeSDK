#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::FlowCanvas
{
	inline static constexpr unsigned int HackerGameNpcValueType_TypeDefinitionIndex = 46768;

	enum class HackerGameNpcValueType : ::System::Int32
	{
		Health = 1,
		None = 0,
		FeverReward = 4,
		Damage = 3,
		Reward = 2,
	};
}
