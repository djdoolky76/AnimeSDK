#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int PlayerDecideGatherReq_Types_CmdId_TypeDefinitionIndex = 33538;

	enum class PlayerDecideGatherReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 4404,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
