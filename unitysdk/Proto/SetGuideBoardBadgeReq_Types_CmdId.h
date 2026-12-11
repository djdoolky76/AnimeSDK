#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int SetGuideBoardBadgeReq_Types_CmdId_TypeDefinitionIndex = 39179;

	enum class SetGuideBoardBadgeReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 3006,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
