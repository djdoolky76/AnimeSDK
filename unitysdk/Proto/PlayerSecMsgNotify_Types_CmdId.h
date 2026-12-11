#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int PlayerSecMsgNotify_Types_CmdId_TypeDefinitionIndex = 26913;

	enum class PlayerSecMsgNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 36,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
