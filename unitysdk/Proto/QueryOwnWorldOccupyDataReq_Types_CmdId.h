#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int QueryOwnWorldOccupyDataReq_Types_CmdId_TypeDefinitionIndex = 35554;

	enum class QueryOwnWorldOccupyDataReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 9968,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
