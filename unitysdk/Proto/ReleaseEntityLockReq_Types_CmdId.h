#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int ReleaseEntityLockReq_Types_CmdId_TypeDefinitionIndex = 31824;

	enum class ReleaseEntityLockReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 5105,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
