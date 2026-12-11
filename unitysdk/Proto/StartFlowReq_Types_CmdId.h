#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int StartFlowReq_Types_CmdId_TypeDefinitionIndex = 35425;

	enum class StartFlowReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 9102,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
