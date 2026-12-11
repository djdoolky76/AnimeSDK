#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int QueryFriendSortFieldsReq_Types_CmdId_TypeDefinitionIndex = 31602;

	enum class QueryFriendSortFieldsReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 2168,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
