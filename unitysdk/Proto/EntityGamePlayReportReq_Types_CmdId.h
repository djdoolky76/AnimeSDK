#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int EntityGamePlayReportReq_Types_CmdId_TypeDefinitionIndex = 36365;

	enum class EntityGamePlayReportReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 5101,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
