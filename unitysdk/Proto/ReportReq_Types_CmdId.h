#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int ReportReq_Types_CmdId_TypeDefinitionIndex = 29908;

	enum class ReportReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 374,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
