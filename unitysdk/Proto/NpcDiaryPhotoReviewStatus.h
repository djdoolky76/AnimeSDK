#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int NpcDiaryPhotoReviewStatus_TypeDefinitionIndex = 35007;

	enum class NpcDiaryPhotoReviewStatus : ::System::Int32
	{
		None = 0,
		Pending = 1,
		Approved = 2,
	};
}
