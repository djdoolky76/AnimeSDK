#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int SetNewBlueprintToppingReq_Types_CmdId_TypeDefinitionIndex = 27182;

	enum class SetNewBlueprintToppingReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 12203,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
