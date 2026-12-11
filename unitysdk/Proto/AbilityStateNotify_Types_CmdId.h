#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int AbilityStateNotify_Types_CmdId_TypeDefinitionIndex = 39104;

	enum class AbilityStateNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 1008,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
