#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int BuffRemoveReason_TypeDefinitionIndex = 16449;

	enum class BuffRemoveReason : ::System::Byte
	{
		Expired = 0,
		Replaced = 1,
		Explicit = 2,
		OwnerEntityEndPlay = 3,
		Synchronized = 4,
	};
}
