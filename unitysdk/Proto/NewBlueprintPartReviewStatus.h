#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int NewBlueprintPartReviewStatus_TypeDefinitionIndex = 32894;

	enum class NewBlueprintPartReviewStatus : ::System::Int32
	{
		NewBlueprintPartReviewNone = 0,
		NewBlueprintPartReviewPending = 1,
		NewBlueprintPartReviewApproved = 2,
		NewBlueprintPartReviewRejected = 3,
	};
}
