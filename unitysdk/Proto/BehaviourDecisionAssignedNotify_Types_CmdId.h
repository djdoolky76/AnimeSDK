#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int BehaviourDecisionAssignedNotify_Types_CmdId_TypeDefinitionIndex = 33943;

	enum class BehaviourDecisionAssignedNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 8810,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
