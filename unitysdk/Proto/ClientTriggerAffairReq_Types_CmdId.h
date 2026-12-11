#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int ClientTriggerAffairReq_Types_CmdId_TypeDefinitionIndex = 36234;

	enum class ClientTriggerAffairReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 4566,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
