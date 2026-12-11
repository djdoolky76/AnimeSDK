#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int PlayerBlueprintAllDataNotify_Types_CmdId_TypeDefinitionIndex = 37201;

	enum class PlayerBlueprintAllDataNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 8907,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
