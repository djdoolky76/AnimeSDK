#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int FriendRequestingUidsNotify_Types_CmdId_TypeDefinitionIndex = 33092;

	enum class FriendRequestingUidsNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 2151,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
