#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int DailyObtainItemNotify_Types_CmdId_TypeDefinitionIndex = 37567;

	enum class DailyObtainItemNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 364,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 0,
	};
}
