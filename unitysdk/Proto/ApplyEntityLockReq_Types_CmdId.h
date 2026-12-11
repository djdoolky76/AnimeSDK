#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int ApplyEntityLockReq_Types_CmdId_TypeDefinitionIndex = 27206;

	enum class ApplyEntityLockReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 5103,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
