#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int NpcDestroyNotify_Types_CmdId_TypeDefinitionIndex = 37009;

	enum class NpcDestroyNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 5047,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
