#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int StartWorldPreOccupyReq_Types_CmdId_TypeDefinitionIndex = 36742;

	enum class StartWorldPreOccupyReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 9961,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
