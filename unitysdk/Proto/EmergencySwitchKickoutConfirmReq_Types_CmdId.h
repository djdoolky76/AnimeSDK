#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int EmergencySwitchKickoutConfirmReq_Types_CmdId_TypeDefinitionIndex = 26047;

	enum class EmergencySwitchKickoutConfirmReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 10754,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
