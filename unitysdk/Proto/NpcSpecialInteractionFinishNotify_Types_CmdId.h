#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int NpcSpecialInteractionFinishNotify_Types_CmdId_TypeDefinitionIndex = 31773;

	enum class NpcSpecialInteractionFinishNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 4583,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
