#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int PlayerSwitchGateReq_Types_CmdId_TypeDefinitionIndex = 36295;

	enum class PlayerSwitchGateReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 343,
		IsAllowClient = 1,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
