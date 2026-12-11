#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int FriendAddFriendshipNotify_Types_CmdId_TypeDefinitionIndex = 28281;

	enum class FriendAddFriendshipNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 2148,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
