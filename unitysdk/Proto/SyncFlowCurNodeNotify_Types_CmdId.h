#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int SyncFlowCurNodeNotify_Types_CmdId_TypeDefinitionIndex = 36359;

	enum class SyncFlowCurNodeNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 9107,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
