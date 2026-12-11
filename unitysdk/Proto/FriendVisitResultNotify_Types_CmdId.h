#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int FriendVisitResultNotify_Types_CmdId_TypeDefinitionIndex = 38999;

	enum class FriendVisitResultNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 2117,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
