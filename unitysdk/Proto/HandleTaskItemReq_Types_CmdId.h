#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int HandleTaskItemReq_Types_CmdId_TypeDefinitionIndex = 20826;

	enum class HandleTaskItemReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 2021,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
