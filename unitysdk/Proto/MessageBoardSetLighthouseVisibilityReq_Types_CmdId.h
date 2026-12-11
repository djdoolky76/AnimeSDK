#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int MessageBoardSetLighthouseVisibilityReq_Types_CmdId_TypeDefinitionIndex = 34593;

	enum class MessageBoardSetLighthouseVisibilityReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 9825,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
