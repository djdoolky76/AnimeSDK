#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int ForbidBpGiftReasonType_TypeDefinitionIndex = 31807;

	enum class ForbidBpGiftReasonType : ::System::Int32
	{
		ForbidBpGiftReasonNone = 0,
		ForbidBpGiftReasonUnverifiedOrNonAdult = 1,
		ForbidBpGiftReasonNonAdultPaymentNotGranted = 2,
	};
}
