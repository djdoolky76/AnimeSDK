#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int CommitPlayerHomeScoreReq_Types_CmdId_TypeDefinitionIndex = 38931;

	enum class CommitPlayerHomeScoreReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 3826,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
