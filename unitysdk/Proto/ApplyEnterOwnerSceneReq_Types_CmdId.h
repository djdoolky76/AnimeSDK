#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int ApplyEnterOwnerSceneReq_Types_CmdId_TypeDefinitionIndex = 26421;

	enum class ApplyEnterOwnerSceneReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 4427,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
