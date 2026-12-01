#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::Config
{
	inline static constexpr unsigned int DirectionPlayerOnKey_TypeDefinitionIndex = 89238;

	enum class DirectionPlayerOnKey : ::System::Int32
	{
		PushDistanceArrive = 10,
		PushDistanceStart = 9,
		ContinousMoveBlocked = 5,
		OneStepBlocked = 4,
		PushBackArrive = 3,
		ConveyerBeltPushArrive = 8,
		Move = 1,
		StringPushArrive = 7,
		None = 0,
		StringPushStart = 6,
		BeforePushBack = 2,
	};
}
