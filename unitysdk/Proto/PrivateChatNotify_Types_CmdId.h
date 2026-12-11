#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int PrivateChatNotify_Types_CmdId_TypeDefinitionIndex = 35469;

	enum class PrivateChatNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 2203,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
