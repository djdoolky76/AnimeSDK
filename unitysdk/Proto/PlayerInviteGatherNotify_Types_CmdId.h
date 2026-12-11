#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int PlayerInviteGatherNotify_Types_CmdId_TypeDefinitionIndex = 37044;

	enum class PlayerInviteGatherNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 4403,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
