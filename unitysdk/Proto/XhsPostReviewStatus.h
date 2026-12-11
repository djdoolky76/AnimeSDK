#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int XhsPostReviewStatus_TypeDefinitionIndex = 27890;

	enum class XhsPostReviewStatus : ::System::Int32
	{
		XhsPostReviewNone = 0,
		XhsPostReviewPending = 1,
		XhsPostReviewApproved = 2,
		XhsPostReviewRejected = 3,
	};
}
