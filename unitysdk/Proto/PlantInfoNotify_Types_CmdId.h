#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int PlantInfoNotify_Types_CmdId_TypeDefinitionIndex = 38248;

	enum class PlantInfoNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 3605,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
