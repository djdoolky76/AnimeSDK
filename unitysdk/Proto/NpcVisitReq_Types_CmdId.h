#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int NpcVisitReq_Types_CmdId_TypeDefinitionIndex = 34975;

	enum class NpcVisitReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 4537,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
