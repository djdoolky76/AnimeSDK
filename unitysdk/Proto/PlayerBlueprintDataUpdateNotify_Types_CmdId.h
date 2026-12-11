#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int PlayerBlueprintDataUpdateNotify_Types_CmdId_TypeDefinitionIndex = 32057;

	enum class PlayerBlueprintDataUpdateNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 8927,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
