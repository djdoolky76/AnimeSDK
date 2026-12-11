#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int FriendOperateReq_Types_CmdId_TypeDefinitionIndex = 37386;

	enum class FriendOperateReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 2113,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
