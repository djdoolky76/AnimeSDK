#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int NpcGoodsExchangeReq_Types_CmdId_TypeDefinitionIndex = 31691;

	enum class NpcGoodsExchangeReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 10344,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
