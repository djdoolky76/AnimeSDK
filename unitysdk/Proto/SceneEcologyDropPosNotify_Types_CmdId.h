#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int SceneEcologyDropPosNotify_Types_CmdId_TypeDefinitionIndex = 36601;

	enum class SceneEcologyDropPosNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 320,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 0,
	};
}
