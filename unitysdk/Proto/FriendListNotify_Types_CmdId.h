#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int FriendListNotify_Types_CmdId_TypeDefinitionIndex = 31185;

	enum class FriendListNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 2105,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
