#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int FinishFlowNotify_Types_CmdId_TypeDefinitionIndex = 26733;

	enum class FinishFlowNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 9111,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
