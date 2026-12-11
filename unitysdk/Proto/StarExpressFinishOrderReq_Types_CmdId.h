#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int StarExpressFinishOrderReq_Types_CmdId_TypeDefinitionIndex = 26535;

	enum class StarExpressFinishOrderReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 10207,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
