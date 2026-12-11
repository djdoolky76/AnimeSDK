#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int QueryNewBlueprintBriefReq_Types_CmdId_TypeDefinitionIndex = 28595;

	enum class QueryNewBlueprintBriefReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 12201,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
