#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int PlayerFollowBackend_TypeDefinitionIndex = 7575;

	enum class PlayerFollowBackend : ::System::Byte
	{
		Legacy = 0,
		NewRuntime = 1,
	};
}
