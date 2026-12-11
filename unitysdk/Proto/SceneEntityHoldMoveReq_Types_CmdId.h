#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int SceneEntityHoldMoveReq_Types_CmdId_TypeDefinitionIndex = 26483;

	enum class SceneEntityHoldMoveReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 940,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
