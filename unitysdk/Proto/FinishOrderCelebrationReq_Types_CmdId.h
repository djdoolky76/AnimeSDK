#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int FinishOrderCelebrationReq_Types_CmdId_TypeDefinitionIndex = 31738;

	enum class FinishOrderCelebrationReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 3828,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
