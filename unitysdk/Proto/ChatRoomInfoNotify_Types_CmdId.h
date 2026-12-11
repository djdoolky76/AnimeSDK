#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int ChatRoomInfoNotify_Types_CmdId_TypeDefinitionIndex = 31381;

	enum class ChatRoomInfoNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 499,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 0,
	};
}
