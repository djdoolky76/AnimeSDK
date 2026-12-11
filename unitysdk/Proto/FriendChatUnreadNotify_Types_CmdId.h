#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int FriendChatUnreadNotify_Types_CmdId_TypeDefinitionIndex = 33076;

	enum class FriendChatUnreadNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 2170,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
