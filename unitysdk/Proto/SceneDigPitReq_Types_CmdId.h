#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int SceneDigPitReq_Types_CmdId_TypeDefinitionIndex = 35902;

	enum class SceneDigPitReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 914,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
