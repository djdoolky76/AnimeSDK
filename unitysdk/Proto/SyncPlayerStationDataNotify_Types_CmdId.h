#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int SyncPlayerStationDataNotify_Types_CmdId_TypeDefinitionIndex = 38223;

	enum class SyncPlayerStationDataNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 10156,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
