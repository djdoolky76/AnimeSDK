#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int NpcSpecialInteractionCancelReq_Types_CmdId_TypeDefinitionIndex = 38647;

	enum class NpcSpecialInteractionCancelReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 4584,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
