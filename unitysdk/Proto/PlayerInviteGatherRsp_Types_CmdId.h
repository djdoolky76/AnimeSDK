#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int PlayerInviteGatherRsp_Types_CmdId_TypeDefinitionIndex = 35480;

	enum class PlayerInviteGatherRsp_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 4402,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
