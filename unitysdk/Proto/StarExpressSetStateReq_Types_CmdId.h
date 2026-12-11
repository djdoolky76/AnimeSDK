#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int StarExpressSetStateReq_Types_CmdId_TypeDefinitionIndex = 38133;

	enum class StarExpressSetStateReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 10211,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
