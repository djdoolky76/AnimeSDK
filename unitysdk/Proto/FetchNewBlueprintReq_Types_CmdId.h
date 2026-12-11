#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int FetchNewBlueprintReq_Types_CmdId_TypeDefinitionIndex = 32107;

	enum class FetchNewBlueprintReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 8934,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
