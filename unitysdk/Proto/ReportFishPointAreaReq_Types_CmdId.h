#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int ReportFishPointAreaReq_Types_CmdId_TypeDefinitionIndex = 37393;

	enum class ReportFishPointAreaReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 996,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
