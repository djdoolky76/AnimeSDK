#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int PlayerLeaveGatherNotify_Types_CmdId_TypeDefinitionIndex = 36220;

	enum class PlayerLeaveGatherNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 4412,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
