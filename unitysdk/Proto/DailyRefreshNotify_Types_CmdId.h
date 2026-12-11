#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int DailyRefreshNotify_Types_CmdId_TypeDefinitionIndex = 29455;

	enum class DailyRefreshNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 2702,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
