#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int StarExpressPullOrdersReq_Types_CmdId_TypeDefinitionIndex = 30639;

	enum class StarExpressPullOrdersReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 10201,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
