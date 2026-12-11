#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int SceneActivityClientReadyReq_Types_CmdId_TypeDefinitionIndex = 35489;

	enum class SceneActivityClientReadyReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 9616,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
