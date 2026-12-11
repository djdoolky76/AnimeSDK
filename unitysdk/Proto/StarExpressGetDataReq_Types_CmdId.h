#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int StarExpressGetDataReq_Types_CmdId_TypeDefinitionIndex = 35640;

	enum class StarExpressGetDataReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 10209,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
