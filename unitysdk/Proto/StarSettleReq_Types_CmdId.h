#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int StarSettleReq_Types_CmdId_TypeDefinitionIndex = 38051;

	enum class StarSettleReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 604,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
