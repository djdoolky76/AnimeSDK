#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int PlayerLoginReq_Types_CmdId_TypeDefinitionIndex = 33385;

	enum class PlayerLoginReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 103,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
