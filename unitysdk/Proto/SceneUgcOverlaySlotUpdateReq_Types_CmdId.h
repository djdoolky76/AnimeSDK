#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int SceneUgcOverlaySlotUpdateReq_Types_CmdId_TypeDefinitionIndex = 30833;

	enum class SceneUgcOverlaySlotUpdateReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 8413,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
