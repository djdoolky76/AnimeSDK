#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int LucaHeartUnlockNotify_Types_CmdId_TypeDefinitionIndex = 27177;

	enum class LucaHeartUnlockNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 4011,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
