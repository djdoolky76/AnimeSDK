#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int SyncFlowCurNodeReq_Types_CmdId_TypeDefinitionIndex = 29888;

	enum class SyncFlowCurNodeReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 9105,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
