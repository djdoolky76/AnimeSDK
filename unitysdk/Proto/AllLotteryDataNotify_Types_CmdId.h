#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int AllLotteryDataNotify_Types_CmdId_TypeDefinitionIndex = 38424;

	enum class AllLotteryDataNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 9002,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
