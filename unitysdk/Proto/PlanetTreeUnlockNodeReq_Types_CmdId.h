#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int PlanetTreeUnlockNodeReq_Types_CmdId_TypeDefinitionIndex = 28575;

	enum class PlanetTreeUnlockNodeReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 8705,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
