#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int MarketMessageCancelLikeRsp_Types_CmdId_TypeDefinitionIndex = 40307;

	enum class MarketMessageCancelLikeRsp_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 8311,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
