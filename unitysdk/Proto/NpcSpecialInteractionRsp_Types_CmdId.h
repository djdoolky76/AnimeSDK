#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int NpcSpecialInteractionRsp_Types_CmdId_TypeDefinitionIndex = 40219;

	enum class NpcSpecialInteractionRsp_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 4511,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
