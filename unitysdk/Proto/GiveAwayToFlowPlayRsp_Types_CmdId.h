#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int GiveAwayToFlowPlayRsp_Types_CmdId_TypeDefinitionIndex = 26940;

	enum class GiveAwayToFlowPlayRsp_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 273,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 0,
	};
}
