#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int TakeStationGiftReq_Types_CmdId_TypeDefinitionIndex = 32101;

	enum class TakeStationGiftReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 10153,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
