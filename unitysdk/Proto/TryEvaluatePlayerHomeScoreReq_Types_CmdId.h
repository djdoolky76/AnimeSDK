#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int TryEvaluatePlayerHomeScoreReq_Types_CmdId_TypeDefinitionIndex = 36910;

	enum class TryEvaluatePlayerHomeScoreReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 3809,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
