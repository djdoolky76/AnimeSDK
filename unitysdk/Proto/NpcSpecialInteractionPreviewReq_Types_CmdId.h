#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int NpcSpecialInteractionPreviewReq_Types_CmdId_TypeDefinitionIndex = 31598;

	enum class NpcSpecialInteractionPreviewReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 4578,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
