#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int SceneInteractiveActionStopReq_Types_CmdId_TypeDefinitionIndex = 28703;

	enum class SceneInteractiveActionStopReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 963,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
