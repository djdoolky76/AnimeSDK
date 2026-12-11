#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int UpdateAvatarDataReq_Types_CmdId_TypeDefinitionIndex = 35783;

	enum class UpdateAvatarDataReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 3401,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
