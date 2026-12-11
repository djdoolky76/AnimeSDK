#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int NpcServerEntityDataNotify_Types_CmdId_TypeDefinitionIndex = 29771;

	enum class NpcServerEntityDataNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 10342,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
