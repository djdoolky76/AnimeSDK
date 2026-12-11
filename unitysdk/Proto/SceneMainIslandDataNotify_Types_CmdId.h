#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int SceneMainIslandDataNotify_Types_CmdId_TypeDefinitionIndex = 36199;

	enum class SceneMainIslandDataNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 5035,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
