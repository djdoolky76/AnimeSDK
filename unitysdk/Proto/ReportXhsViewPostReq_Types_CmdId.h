#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int ReportXhsViewPostReq_Types_CmdId_TypeDefinitionIndex = 38043;

	enum class ReportXhsViewPostReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 10967,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
		CallLimit = 1000,
		CallLimitCount = 20,
	};
}
