#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int StarExpressCancelOrderReq_Types_CmdId_TypeDefinitionIndex = 32564;

	enum class StarExpressCancelOrderReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 10205,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
