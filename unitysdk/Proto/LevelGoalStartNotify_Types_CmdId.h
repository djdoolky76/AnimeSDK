#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int LevelGoalStartNotify_Types_CmdId_TypeDefinitionIndex = 29075;

	enum class LevelGoalStartNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 801,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
