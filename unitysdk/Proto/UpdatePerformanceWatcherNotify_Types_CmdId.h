#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int UpdatePerformanceWatcherNotify_Types_CmdId_TypeDefinitionIndex = 12030;

	enum class UpdatePerformanceWatcherNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 2028,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
