#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int NpcAffairSetExchangeItemReq_Types_CmdId_TypeDefinitionIndex = 28507;

	enum class NpcAffairSetExchangeItemReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 592,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
