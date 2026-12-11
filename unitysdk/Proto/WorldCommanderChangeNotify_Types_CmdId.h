#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int WorldCommanderChangeNotify_Types_CmdId_TypeDefinitionIndex = 29870;

	enum class WorldCommanderChangeNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 4309,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
