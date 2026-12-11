#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int InteractableTakeAuthorityPolicy_TypeDefinitionIndex = 10682;

	enum class InteractableTakeAuthorityPolicy : ::System::Byte
	{
		DoNotTake = 0,
		Take = 1,
		TakeAndLock = 2,
	};
}
