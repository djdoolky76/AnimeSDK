#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int ReportEncounterNpcReq_Types_CmdId_TypeDefinitionIndex = 28212;

	enum class ReportEncounterNpcReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 556,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
