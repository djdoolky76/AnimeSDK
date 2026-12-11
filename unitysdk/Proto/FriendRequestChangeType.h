#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int FriendRequestChangeType_TypeDefinitionIndex = 36266;

	enum class FriendRequestChangeType : ::System::Int32
	{
		FriendRequestChangeAdd = 0,
		FriendRequestChangeAcceptDel = 1,
		FriendRequestChangeRejectDel = 2,
		FriendRequestChangeUpdate = 3,
		FriendRequestChangeReportDel = 4,
	};
}
