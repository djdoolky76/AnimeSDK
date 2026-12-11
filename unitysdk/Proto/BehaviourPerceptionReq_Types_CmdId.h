#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int BehaviourPerceptionReq_Types_CmdId_TypeDefinitionIndex = 27909;

	enum class BehaviourPerceptionReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 8806,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
