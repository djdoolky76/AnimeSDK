#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int NpcIncreaseFavorReq_Types_CmdId_TypeDefinitionIndex = 34968;

	enum class NpcIncreaseFavorReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 4540,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
