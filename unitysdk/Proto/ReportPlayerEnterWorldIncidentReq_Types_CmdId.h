#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int ReportPlayerEnterWorldIncidentReq_Types_CmdId_TypeDefinitionIndex = 27999;

	enum class ReportPlayerEnterWorldIncidentReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 4337,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
