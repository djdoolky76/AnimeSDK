#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int RiddleGetActivityInfoReq_Types_CmdId_TypeDefinitionIndex = 32424;

	enum class RiddleGetActivityInfoReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 52851,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
