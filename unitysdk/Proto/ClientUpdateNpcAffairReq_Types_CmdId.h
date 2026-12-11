#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int ClientUpdateNpcAffairReq_Types_CmdId_TypeDefinitionIndex = 36186;

	enum class ClientUpdateNpcAffairReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 4562,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
