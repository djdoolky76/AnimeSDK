#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int SceneEnterMainIslandReq_Types_CmdId_TypeDefinitionIndex = 36170;

	enum class SceneEnterMainIslandReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 5019,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
