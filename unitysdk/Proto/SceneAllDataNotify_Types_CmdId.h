#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int SceneAllDataNotify_Types_CmdId_TypeDefinitionIndex = 36503;

	enum class SceneAllDataNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 5010,
		EnetChannelId = 0,
		EnetIsReliable = 0,
	};
}
