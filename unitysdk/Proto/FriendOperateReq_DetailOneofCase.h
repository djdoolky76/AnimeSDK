#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int FriendOperateReq_DetailOneofCase_TypeDefinitionIndex = 37385;

	enum class FriendOperateReq_DetailOneofCase : ::System::Int32
	{
		None = 0,
		RemarkName = 1001,
		RelationChange = 1002,
		ApplyToVisit = 1003,
		InviteToVisit = 1004,
		AcceptVisitApply = 1005,
		RejectVisitApply = 1006,
		AcceptVisitInvite = 1007,
		RejectVisitInvite = 1008,
	};
}
