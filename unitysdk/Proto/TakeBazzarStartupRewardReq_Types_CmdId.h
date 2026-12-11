#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int TakeBazzarStartupRewardReq_Types_CmdId_TypeDefinitionIndex = 38484;

	enum class TakeBazzarStartupRewardReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 1242,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
