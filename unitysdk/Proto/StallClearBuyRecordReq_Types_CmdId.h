#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int StallClearBuyRecordReq_Types_CmdId_TypeDefinitionIndex = 26850;

	enum class StallClearBuyRecordReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 10008,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
