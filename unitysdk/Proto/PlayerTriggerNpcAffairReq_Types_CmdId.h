#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int PlayerTriggerNpcAffairReq_Types_CmdId_TypeDefinitionIndex = 28711;

	enum class PlayerTriggerNpcAffairReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 10301,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
