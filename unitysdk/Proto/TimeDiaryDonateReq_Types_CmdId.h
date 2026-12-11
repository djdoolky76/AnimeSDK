#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int TimeDiaryDonateReq_Types_CmdId_TypeDefinitionIndex = 26280;

	enum class TimeDiaryDonateReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 6001,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
