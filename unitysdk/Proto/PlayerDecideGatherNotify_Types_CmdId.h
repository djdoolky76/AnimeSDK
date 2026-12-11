#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int PlayerDecideGatherNotify_Types_CmdId_TypeDefinitionIndex = 29490;

	enum class PlayerDecideGatherNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 4406,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
