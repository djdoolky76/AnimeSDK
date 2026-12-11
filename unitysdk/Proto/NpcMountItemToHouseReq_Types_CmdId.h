#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int NpcMountItemToHouseReq_Types_CmdId_TypeDefinitionIndex = 31146;

	enum class NpcMountItemToHouseReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 10370,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
