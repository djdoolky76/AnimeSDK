#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int MessageBoardPromoReviewStatus_TypeDefinitionIndex = 38132;

	enum class MessageBoardPromoReviewStatus : ::System::Int32
	{
		MessageBoardPromoReviewNone = 0,
		MessageBoardPromoReviewPending = 1,
		MessageBoardPromoReviewRejected = 2,
	};
}
