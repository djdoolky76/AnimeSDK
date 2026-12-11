#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int TrainGameQuitReq_Types_CmdId_TypeDefinitionIndex = 36330;

	enum class TrainGameQuitReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 10506,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
