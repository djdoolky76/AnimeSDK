#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int PlayerUpdateCurrentTitleReq_Types_CmdId_TypeDefinitionIndex = 33508;

	enum class PlayerUpdateCurrentTitleReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 9503,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
