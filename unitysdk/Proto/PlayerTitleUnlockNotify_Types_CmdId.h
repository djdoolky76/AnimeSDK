#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int PlayerTitleUnlockNotify_Types_CmdId_TypeDefinitionIndex = 36616;

	enum class PlayerTitleUnlockNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 9502,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
