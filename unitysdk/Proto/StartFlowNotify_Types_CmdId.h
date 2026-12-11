#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int StartFlowNotify_Types_CmdId_TypeDefinitionIndex = 32043;

	enum class StartFlowNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 9101,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
