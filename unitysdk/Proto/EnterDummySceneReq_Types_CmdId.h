#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int EnterDummySceneReq_Types_CmdId_TypeDefinitionIndex = 26956;

	enum class EnterDummySceneReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 5036,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
