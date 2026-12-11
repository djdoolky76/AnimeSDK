#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int LotteryDrawRsp_Types_CmdId_TypeDefinitionIndex = 34704;

	enum class LotteryDrawRsp_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 9004,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
