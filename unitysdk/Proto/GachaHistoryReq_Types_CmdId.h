#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int GachaHistoryReq_Types_CmdId_TypeDefinitionIndex = 40625;

	enum class GachaHistoryReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 11410,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
