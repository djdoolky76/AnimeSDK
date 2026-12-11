#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int SceneUgcEntityDataNotify_Types_CmdId_TypeDefinitionIndex = 30223;

	enum class SceneUgcEntityDataNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 8411,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
