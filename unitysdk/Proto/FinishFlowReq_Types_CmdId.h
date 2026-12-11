#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int FinishFlowReq_Types_CmdId_TypeDefinitionIndex = 37048;

	enum class FinishFlowReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 9112,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
