#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int PrizeWheelInfoNotify_Types_CmdId_TypeDefinitionIndex = 29482;

	enum class PrizeWheelInfoNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 9851,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
