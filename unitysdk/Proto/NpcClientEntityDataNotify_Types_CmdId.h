#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int NpcClientEntityDataNotify_Types_CmdId_TypeDefinitionIndex = 39185;

	enum class NpcClientEntityDataNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 10343,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
