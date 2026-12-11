#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int XhsPostOwnerChangeReason_TypeDefinitionIndex = 38369;

	enum class XhsPostOwnerChangeReason : ::System::Int32
	{
		XhsPostOwnerChangeNone = 0,
		XhsPostOwnerChangeSubmitPending = 1,
		XhsPostOwnerChangeOverwritePending = 2,
		XhsPostOwnerChangeReviewApproved = 3,
		XhsPostOwnerChangeReviewRejected = 4,
		XhsPostOwnerChangeVisibilityUpdated = 5,
		XhsPostOwnerChangeMuipOwnerOnly = 6,
		XhsPostOwnerChangeMuipDeleted = 7,
	};
}
