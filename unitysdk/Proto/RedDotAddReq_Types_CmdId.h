#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int RedDotAddReq_Types_CmdId_TypeDefinitionIndex = 40301;

	enum class RedDotAddReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 4101,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
