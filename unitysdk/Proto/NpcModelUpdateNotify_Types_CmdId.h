#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int NpcModelUpdateNotify_Types_CmdId_TypeDefinitionIndex = 28191;

	enum class NpcModelUpdateNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 5048,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
