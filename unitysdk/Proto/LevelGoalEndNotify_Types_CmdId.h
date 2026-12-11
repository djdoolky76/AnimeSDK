#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int LevelGoalEndNotify_Types_CmdId_TypeDefinitionIndex = 33754;

	enum class LevelGoalEndNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 802,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
