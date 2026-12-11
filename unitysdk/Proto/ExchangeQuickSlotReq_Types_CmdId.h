#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int ExchangeQuickSlotReq_Types_CmdId_TypeDefinitionIndex = 31073;

	enum class ExchangeQuickSlotReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 1601,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
