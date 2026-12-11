#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int NpcSpecialInteractionConfirmReq_Types_CmdId_TypeDefinitionIndex = 32573;

	enum class NpcSpecialInteractionConfirmReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 4586,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
