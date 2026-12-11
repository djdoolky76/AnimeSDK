#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int SceneEcologyTimeOutNotify_Types_CmdId_TypeDefinitionIndex = 29156;

	enum class SceneEcologyTimeOutNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 304,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 0,
	};
}
