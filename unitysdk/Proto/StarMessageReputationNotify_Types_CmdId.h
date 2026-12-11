#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int StarMessageReputationNotify_Types_CmdId_TypeDefinitionIndex = 30614;

	enum class StarMessageReputationNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 654,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
