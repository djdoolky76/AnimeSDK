#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int MarketMessageLikeRsp_Types_CmdId_TypeDefinitionIndex = 31020;

	enum class MarketMessageLikeRsp_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 8309,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
