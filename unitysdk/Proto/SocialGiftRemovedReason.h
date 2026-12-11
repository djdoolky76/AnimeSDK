#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int SocialGiftRemovedReason_TypeDefinitionIndex = 34820;

	enum class SocialGiftRemovedReason : ::System::Int32
	{
		None = 0,
		ExpiredReturned = 1,
		Refunded = 2,
		Returned = 3,
	};
}
