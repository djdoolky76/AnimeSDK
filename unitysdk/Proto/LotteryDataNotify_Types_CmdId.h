#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int LotteryDataNotify_Types_CmdId_TypeDefinitionIndex = 30839;

	enum class LotteryDataNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 9001,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
