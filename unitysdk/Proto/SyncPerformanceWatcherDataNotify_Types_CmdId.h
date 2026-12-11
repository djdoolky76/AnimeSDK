#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int SyncPerformanceWatcherDataNotify_Types_CmdId_TypeDefinitionIndex = 10450;

	enum class SyncPerformanceWatcherDataNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 2029,
		EnetChannelId = 0,
		EnetIsReliable = 0,
	};
}
