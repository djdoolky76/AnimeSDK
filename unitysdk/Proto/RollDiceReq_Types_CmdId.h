#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int RollDiceReq_Types_CmdId_TypeDefinitionIndex = 31172;

	enum class RollDiceReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 2606,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
