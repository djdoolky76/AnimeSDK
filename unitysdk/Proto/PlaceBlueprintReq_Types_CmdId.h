#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int PlaceBlueprintReq_Types_CmdId_TypeDefinitionIndex = 34607;

	enum class PlaceBlueprintReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 8901,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
