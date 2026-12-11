#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int StellarSeaInGamePortalEnterReq_Types_CmdId_TypeDefinitionIndex = 39909;

	enum class StellarSeaInGamePortalEnterReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 9921,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
