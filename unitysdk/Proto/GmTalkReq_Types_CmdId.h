#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int GmTalkReq_Types_CmdId_TypeDefinitionIndex = 28179;

	enum class GmTalkReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 2,
		EnetChannelId = 0,
		EnetIsReliable = 0,
		IsAllowClient = 1,
	};
}
