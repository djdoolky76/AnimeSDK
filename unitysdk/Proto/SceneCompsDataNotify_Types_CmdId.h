#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int SceneCompsDataNotify_Types_CmdId_TypeDefinitionIndex = 32584;

	enum class SceneCompsDataNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 5025,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
