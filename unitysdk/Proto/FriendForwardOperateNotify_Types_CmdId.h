#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int FriendForwardOperateNotify_Types_CmdId_TypeDefinitionIndex = 39993;

	enum class FriendForwardOperateNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 2145,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
