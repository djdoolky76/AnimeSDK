#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int NpcGoodsRepeatExchangeReq_Types_CmdId_TypeDefinitionIndex = 36534;

	enum class NpcGoodsRepeatExchangeReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 12305,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
