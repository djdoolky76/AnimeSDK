#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int SyncHoldingSignDataNotify_Types_CmdId_TypeDefinitionIndex = 27930;

	enum class SyncHoldingSignDataNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 10607,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
