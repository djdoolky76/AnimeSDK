#pragma once
#include "unitysdk/unitysdk.h"

namespace Share
{
	inline static constexpr unsigned int EQuestState_TypeDefinitionIndex = 14375;

	enum class EQuestState : ::System::Int16
	{
		Ready = 10,
		Finished = 3,
		ToFinish = 2,
		Unlocked = 0,
		InProgress = 1,
	};
}
