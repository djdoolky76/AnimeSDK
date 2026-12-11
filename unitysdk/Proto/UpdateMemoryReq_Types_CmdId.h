#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int UpdateMemoryReq_Types_CmdId_TypeDefinitionIndex = 37337;

	enum class UpdateMemoryReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 2402,
		EnetChannelId = 0,
		EnetIsReliable = 0,
		IsAllowClient = 1,
	};
}
