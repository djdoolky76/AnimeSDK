#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int StopWorldPreOccupyReq_Types_CmdId_TypeDefinitionIndex = 33512;

	enum class StopWorldPreOccupyReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 9963,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
