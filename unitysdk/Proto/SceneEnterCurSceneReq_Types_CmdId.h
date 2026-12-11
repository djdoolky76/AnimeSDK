#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int SceneEnterCurSceneReq_Types_CmdId_TypeDefinitionIndex = 27854;

	enum class SceneEnterCurSceneReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 5026,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
