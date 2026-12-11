#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int PlayerDecideGatherTimeoutNotify_Types_CmdId_TypeDefinitionIndex = 39953;

	enum class PlayerDecideGatherTimeoutNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 4433,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
