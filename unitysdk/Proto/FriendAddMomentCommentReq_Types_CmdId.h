#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int FriendAddMomentCommentReq_Types_CmdId_TypeDefinitionIndex = 40113;

	enum class FriendAddMomentCommentReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 2157,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
