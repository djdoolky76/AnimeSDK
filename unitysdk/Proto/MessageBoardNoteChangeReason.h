#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int MessageBoardNoteChangeReason_TypeDefinitionIndex = 31728;

	enum class MessageBoardNoteChangeReason : ::System::Int32
	{
		MessageBoardNoteChangeNone = 0,
		MessageBoardNoteChangeSubmitPending = 1,
		MessageBoardNoteChangeOverwritePending = 2,
		MessageBoardNoteChangeReviewApproved = 3,
		MessageBoardNoteChangeReviewRejected = 4,
		MessageBoardNoteChangeMuipOwnerOnly = 5,
		MessageBoardNoteChangeMuipDeleted = 6,
	};
}
