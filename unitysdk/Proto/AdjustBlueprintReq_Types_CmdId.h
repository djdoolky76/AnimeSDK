#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int AdjustBlueprintReq_Types_CmdId_TypeDefinitionIndex = 32610;

	enum class AdjustBlueprintReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 8914,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
