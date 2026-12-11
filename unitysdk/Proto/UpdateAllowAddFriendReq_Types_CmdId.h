#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int UpdateAllowAddFriendReq_Types_CmdId_TypeDefinitionIndex = 39026;

	enum class UpdateAllowAddFriendReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 2178,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
