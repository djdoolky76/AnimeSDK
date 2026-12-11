#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int MessageBoardItemReviewStatus_TypeDefinitionIndex = 39509;

	enum class MessageBoardItemReviewStatus : ::System::Int32
	{
		None = 0,
		Approved = 1,
		Pending = 2,
		Rejected = 3,
	};
}
