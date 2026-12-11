#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int SceneInteractiveActionStartReq_Types_CmdId_TypeDefinitionIndex = 38055;

	enum class SceneInteractiveActionStartReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 961,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
