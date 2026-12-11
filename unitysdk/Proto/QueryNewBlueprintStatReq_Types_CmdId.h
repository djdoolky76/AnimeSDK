#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int QueryNewBlueprintStatReq_Types_CmdId_TypeDefinitionIndex = 37717;

	enum class QueryNewBlueprintStatReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 8949,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
