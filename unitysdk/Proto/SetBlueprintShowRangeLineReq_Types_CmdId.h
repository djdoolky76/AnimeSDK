#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int SetBlueprintShowRangeLineReq_Types_CmdId_TypeDefinitionIndex = 35256;

	enum class SetBlueprintShowRangeLineReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 8916,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
