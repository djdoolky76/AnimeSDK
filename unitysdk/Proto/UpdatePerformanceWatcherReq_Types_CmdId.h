#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int UpdatePerformanceWatcherReq_Types_CmdId_TypeDefinitionIndex = 6317;

	enum class UpdatePerformanceWatcherReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 2026,
		EnetChannelId = 0,
		EnetIsReliable = 0,
		IsAllowClient = 1,
	};
}
