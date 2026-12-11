#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int NewReactionUnlockNotify_Types_CmdId_TypeDefinitionIndex = 26304;

	enum class NewReactionUnlockNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 10311,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
