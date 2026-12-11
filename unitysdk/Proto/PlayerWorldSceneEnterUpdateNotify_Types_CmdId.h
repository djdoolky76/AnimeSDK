#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int PlayerWorldSceneEnterUpdateNotify_Types_CmdId_TypeDefinitionIndex = 32373;

	enum class PlayerWorldSceneEnterUpdateNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 5040,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
