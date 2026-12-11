#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int ToggleScarecrowDelegationReq_Types_CmdId_TypeDefinitionIndex = 27848;

	enum class ToggleScarecrowDelegationReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 10312,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
