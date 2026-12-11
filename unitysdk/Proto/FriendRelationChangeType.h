#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int FriendRelationChangeType_TypeDefinitionIndex = 34266;

	enum class FriendRelationChangeType : ::System::Int32
	{
		FriendRelationBestApply = 0,
		FriendRelationBestAccept = 1,
		FriendRelationBestReject = 2,
		FriendRelationBestCancel = 3,
		FriendRelationBestFinish = 4,
		FriendRelationBestRemove = 5,
		FriendRelationBestRejectByBusy = 6,
		FriendRelationBestRejectByFull = 7,
	};
}
