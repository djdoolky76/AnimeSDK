#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int ReportXhsDownloadPostReq_Types_CmdId_TypeDefinitionIndex = 38582;

	enum class ReportXhsDownloadPostReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 10969,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
		CallLimit = 1000,
		CallLimitCount = 5,
	};
}
