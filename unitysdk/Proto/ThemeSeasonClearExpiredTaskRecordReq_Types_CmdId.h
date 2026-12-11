#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int ThemeSeasonClearExpiredTaskRecordReq_Types_CmdId_TypeDefinitionIndex = 34762;

	enum class ThemeSeasonClearExpiredTaskRecordReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 11167,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
