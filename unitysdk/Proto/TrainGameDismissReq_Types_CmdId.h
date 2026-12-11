#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int TrainGameDismissReq_Types_CmdId_TypeDefinitionIndex = 28374;

	enum class TrainGameDismissReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 10509,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
