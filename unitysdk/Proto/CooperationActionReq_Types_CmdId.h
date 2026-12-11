#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int CooperationActionReq_Types_CmdId_TypeDefinitionIndex = 35385;

	enum class CooperationActionReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 8201,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
