#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int MarketLeaveMessageRsp_Types_CmdId_TypeDefinitionIndex = 28085;

	enum class MarketLeaveMessageRsp_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 8307,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
