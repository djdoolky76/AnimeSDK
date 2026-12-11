#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int SceneUgcTileOverlayModifyReq_Types_CmdId_TypeDefinitionIndex = 35278;

	enum class SceneUgcTileOverlayModifyReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 8406,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
