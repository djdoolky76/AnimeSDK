#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int PlayTakeOnEquipReq_Types_CmdId_TypeDefinitionIndex = 37756;

	enum class PlayTakeOnEquipReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 122,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
		CallLimit = 1000,
		CallLimitCount = 40,
	};
}
