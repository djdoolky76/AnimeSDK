#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int StallEditReq_Types_CmdId_TypeDefinitionIndex = 38157;

	enum class StallEditReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 10001,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
