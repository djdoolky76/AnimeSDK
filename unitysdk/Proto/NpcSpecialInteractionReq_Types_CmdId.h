#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int NpcSpecialInteractionReq_Types_CmdId_TypeDefinitionIndex = 29466;

	enum class NpcSpecialInteractionReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 4510,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
