#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int ReportDailyStepCountReq_Types_CmdId_TypeDefinitionIndex = 28736;

	enum class ReportDailyStepCountReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 2956,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
