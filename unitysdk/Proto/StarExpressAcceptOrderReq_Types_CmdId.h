#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int StarExpressAcceptOrderReq_Types_CmdId_TypeDefinitionIndex = 27733;

	enum class StarExpressAcceptOrderReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 10203,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
