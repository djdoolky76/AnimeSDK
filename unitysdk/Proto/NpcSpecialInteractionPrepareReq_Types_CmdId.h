#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int NpcSpecialInteractionPrepareReq_Types_CmdId_TypeDefinitionIndex = 38680;

	enum class NpcSpecialInteractionPrepareReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 4580,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
