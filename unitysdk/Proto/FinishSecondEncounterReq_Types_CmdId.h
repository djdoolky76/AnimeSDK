#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int FinishSecondEncounterReq_Types_CmdId_TypeDefinitionIndex = 32633;

	enum class FinishSecondEncounterReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 4594,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
