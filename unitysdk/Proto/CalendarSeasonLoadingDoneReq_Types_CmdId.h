#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int CalendarSeasonLoadingDoneReq_Types_CmdId_TypeDefinitionIndex = 34774;

	enum class CalendarSeasonLoadingDoneReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 10852,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
