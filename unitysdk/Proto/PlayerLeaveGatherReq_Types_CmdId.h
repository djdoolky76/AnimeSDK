#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int PlayerLeaveGatherReq_Types_CmdId_TypeDefinitionIndex = 28357;

	enum class PlayerLeaveGatherReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 4410,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
