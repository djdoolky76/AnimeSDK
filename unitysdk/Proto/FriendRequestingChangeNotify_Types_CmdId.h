#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int FriendRequestingChangeNotify_Types_CmdId_TypeDefinitionIndex = 26878;

	enum class FriendRequestingChangeNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 2152,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
