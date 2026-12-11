#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int NpcResidentMoveOutCancelReq_Types_CmdId_TypeDefinitionIndex = 32714;

	enum class NpcResidentMoveOutCancelReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 10399,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
