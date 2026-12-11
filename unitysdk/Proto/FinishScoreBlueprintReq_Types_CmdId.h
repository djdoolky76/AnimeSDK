#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int FinishScoreBlueprintReq_Types_CmdId_TypeDefinitionIndex = 29390;

	enum class FinishScoreBlueprintReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 8905,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
