#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int GameClockNotify_Types_CmdId_TypeDefinitionIndex = 34028;

	enum class GameClockNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 2701,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
