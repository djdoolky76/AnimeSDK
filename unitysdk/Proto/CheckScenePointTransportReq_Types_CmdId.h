#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int CheckScenePointTransportReq_Types_CmdId_TypeDefinitionIndex = 31320;

	enum class CheckScenePointTransportReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 983,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
