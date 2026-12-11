#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int EnterSceneFinishReq_Types_CmdId_TypeDefinitionIndex = 38691;

	enum class EnterSceneFinishReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 5002,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
