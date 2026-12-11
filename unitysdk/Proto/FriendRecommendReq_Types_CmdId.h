#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int FriendRecommendReq_Types_CmdId_TypeDefinitionIndex = 35502;

	enum class FriendRecommendReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 2115,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
