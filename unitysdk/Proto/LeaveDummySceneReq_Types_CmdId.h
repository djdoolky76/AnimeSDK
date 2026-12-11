#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int LeaveDummySceneReq_Types_CmdId_TypeDefinitionIndex = 33873;

	enum class LeaveDummySceneReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 5038,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
