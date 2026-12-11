#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int StoreNewBlueprintReq_Types_CmdId_TypeDefinitionIndex = 30447;

	enum class StoreNewBlueprintReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 8931,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
