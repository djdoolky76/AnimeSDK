#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int FavoriteXhsPostReq_Types_CmdId_TypeDefinitionIndex = 37076;

	enum class FavoriteXhsPostReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 10584,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
		CallLimit = 1000,
		CallLimitCount = 10,
	};
}
