#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int SyncPlayerBagNotify_Types_CmdId_TypeDefinitionIndex = 31661;

	enum class SyncPlayerBagNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 1630,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 0,
	};
}
