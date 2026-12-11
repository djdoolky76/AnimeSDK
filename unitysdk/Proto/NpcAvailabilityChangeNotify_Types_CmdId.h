#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int NpcAvailabilityChangeNotify_Types_CmdId_TypeDefinitionIndex = 30055;

	enum class NpcAvailabilityChangeNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 195,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 0,
	};
}
