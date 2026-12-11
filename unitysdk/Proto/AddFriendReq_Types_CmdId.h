#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int AddFriendReq_Types_CmdId_TypeDefinitionIndex = 28196;

	enum class AddFriendReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 2101,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
