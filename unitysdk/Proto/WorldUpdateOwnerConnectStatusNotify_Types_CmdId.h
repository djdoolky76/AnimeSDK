#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int WorldUpdateOwnerConnectStatusNotify_Types_CmdId_TypeDefinitionIndex = 27792;

	enum class WorldUpdateOwnerConnectStatusNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 4307,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
