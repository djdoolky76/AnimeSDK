#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int DelWorldOccupyDataReq_Types_CmdId_TypeDefinitionIndex = 36693;

	enum class DelWorldOccupyDataReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 9954,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
		CallLimit = 1000,
		CallLimitCount = 160,
	};
}
