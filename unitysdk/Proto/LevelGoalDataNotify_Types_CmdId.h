#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int LevelGoalDataNotify_Types_CmdId_TypeDefinitionIndex = 35848;

	enum class LevelGoalDataNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 803,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
