#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int StallRedeemReq_Types_CmdId_TypeDefinitionIndex = 29103;

	enum class StallRedeemReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 10012,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
