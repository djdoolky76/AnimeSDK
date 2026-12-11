#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int SceneActivityAgreeRunningReq_Types_CmdId_TypeDefinitionIndex = 40424;

	enum class SceneActivityAgreeRunningReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 9607,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
