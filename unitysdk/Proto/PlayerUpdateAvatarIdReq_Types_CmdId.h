#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int PlayerUpdateAvatarIdReq_Types_CmdId_TypeDefinitionIndex = 33260;

	enum class PlayerUpdateAvatarIdReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 3405,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
