#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int WorldPreOccupyNotify_Types_CmdId_TypeDefinitionIndex = 30287;

	enum class WorldPreOccupyNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 9965,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
