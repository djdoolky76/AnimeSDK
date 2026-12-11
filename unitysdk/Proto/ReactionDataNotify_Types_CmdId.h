#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int ReactionDataNotify_Types_CmdId_TypeDefinitionIndex = 26498;

	enum class ReactionDataNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 4514,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
