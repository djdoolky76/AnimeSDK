#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int CarDataUpdateNotify_Types_CmdId_TypeDefinitionIndex = 35829;

	enum class CarDataUpdateNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 7002,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
