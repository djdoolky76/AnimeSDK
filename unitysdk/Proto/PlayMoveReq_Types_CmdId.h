#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int PlayMoveReq_Types_CmdId_TypeDefinitionIndex = 39273;

	enum class PlayMoveReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 150,
		EnetChannelId = 0,
		EnetIsReliable = 0,
		IsAllowClient = 1,
	};
}
