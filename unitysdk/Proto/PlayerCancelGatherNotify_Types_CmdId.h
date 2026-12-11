#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int PlayerCancelGatherNotify_Types_CmdId_TypeDefinitionIndex = 26962;

	enum class PlayerCancelGatherNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 4409,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
