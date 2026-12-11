#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int SceneEscapeStuckRsp_Types_CmdId_TypeDefinitionIndex = 31962;

	enum class SceneEscapeStuckRsp_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 5031,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
