#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int RiddleAnswerReq_Types_CmdId_TypeDefinitionIndex = 26404;

	enum class RiddleAnswerReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 52853,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
