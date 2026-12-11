#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int EnableNpcBlueprintReq_Types_CmdId_TypeDefinitionIndex = 31765;

	enum class EnableNpcBlueprintReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 8924,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
