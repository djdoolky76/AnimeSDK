#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int SyncFlowCurNodeRsp_Types_CmdId_TypeDefinitionIndex = 31222;

	enum class SyncFlowCurNodeRsp_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 9106,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
