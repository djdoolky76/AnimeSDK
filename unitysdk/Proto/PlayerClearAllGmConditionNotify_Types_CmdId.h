#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int PlayerClearAllGmConditionNotify_Types_CmdId_TypeDefinitionIndex = 29420;

	enum class PlayerClearAllGmConditionNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 24,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
