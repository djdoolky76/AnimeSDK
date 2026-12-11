#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int FireworkShowEndReason_TypeDefinitionIndex = 9546;

	enum class FireworkShowEndReason : ::System::Int32
	{
		Completed = 0,
		ArrivedExpired = 1,
		Interrupted = 2,
	};
}
