#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int BestieRitualCancelReq_Types_CmdId_TypeDefinitionIndex = 40473;

	enum class BestieRitualCancelReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 11768,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
