#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int InteractorFastRunStatePolicy_TypeDefinitionIndex = 17738;

	enum class InteractorFastRunStatePolicy : ::System::Byte
	{
		Default = 0,
		Restore = 1,
	};
}
