#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int SceneOpenChestReq_Types_CmdId_TypeDefinitionIndex = 36583;

	enum class SceneOpenChestReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 981,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
