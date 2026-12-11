#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int PlayerLogoutReq_Types_CmdId_TypeDefinitionIndex = 32316;

	enum class PlayerLogoutReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 490,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
