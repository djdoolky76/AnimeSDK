#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int PlayerCancelGatherReq_Types_CmdId_TypeDefinitionIndex = 35400;

	enum class PlayerCancelGatherReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 4407,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
