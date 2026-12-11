#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int MessageBoardNoteReviewStatus_TypeDefinitionIndex = 32828;

	enum class MessageBoardNoteReviewStatus : ::System::Int32
	{
		MessageBoardNoteReviewNone = 0,
		MessageBoardNoteReviewPending = 1,
		MessageBoardNoteReviewRejected = 2,
	};
}
