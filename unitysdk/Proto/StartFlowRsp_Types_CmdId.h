#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int StartFlowRsp_Types_CmdId_TypeDefinitionIndex = 38876;

	enum class StartFlowRsp_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 9103,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
