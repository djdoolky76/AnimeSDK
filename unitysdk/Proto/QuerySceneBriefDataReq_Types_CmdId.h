#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int QuerySceneBriefDataReq_Types_CmdId_TypeDefinitionIndex = 29462;

	enum class QuerySceneBriefDataReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 5006,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
